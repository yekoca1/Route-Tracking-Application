#include "mainwindow.h"
#include <QApplication>
#include <QMessageBox>
#include <QGridLayout>
#include <QSplitter>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , m_isJourneyActive(false)
{
    // İş mantığı sınıflarını oluştur
    m_routeManager = new RouteManager(this);
    m_audioManager = new AudioManager(this);
    m_busSimulator = new BusSimulator(this);

    setupUI();
    setupConnections();
    updateStopList();
    updateButtonStates();

    setWindowTitle("Otobüs Güzergah Takip Sistemi v1.0");
    setMinimumSize(800, 600);
    resize(1000, 700);

    showMessage("Sistem hazır. Yolculuğu başlatmak için 'Başla' butonuna tıklayın.");
}

MainWindow::~MainWindow()
{
}

void MainWindow::setupUI()
{
    m_centralWidget = new QWidget;
    setCentralWidget(m_centralWidget);
    m_mainLayout = new QVBoxLayout(m_centralWidget);

    // Üst Panel - Durak Bilgileri
    m_stopInfoGroup = new QGroupBox("Durak Bilgileri");
    QGridLayout *stopInfoLayout = new QGridLayout(m_stopInfoGroup);

    m_currentStopLabel = new QLabel("Mevcut Durak: " + m_routeManager->getCurrentStop());
    m_currentStopLabel->setStyleSheet("font-weight: bold; font-size: 14px; color: blue;");

    m_nextStopLabel = new QLabel("Sonraki Durak: " + m_routeManager->getNextStop());
    m_nextStopLabel->setStyleSheet("font-size: 12px; color: green;");

    m_travelTimeLabel = new QLabel("Kalan Süre: --");
    m_travelTimeLabel->setStyleSheet("font-size: 12px; color: orange;");

    m_routeProgress = new QProgressBar();
    m_routeProgress->setRange(0, m_routeManager->getTotalStops() - 1);
    m_routeProgress->setValue(0);
    m_routeProgress->setFormat("%v / %m durak (%p%)");

    stopInfoLayout->addWidget(m_currentStopLabel, 0, 0, 1, 2);
    stopInfoLayout->addWidget(m_nextStopLabel, 1, 0);
    stopInfoLayout->addWidget(m_travelTimeLabel, 1, 1);
    stopInfoLayout->addWidget(m_routeProgress, 2, 0, 1, 2);

    // Orta Panel - Durak Listesi
    m_routeGroup = new QGroupBox("Güzergah");
    QVBoxLayout *routeLayout = new QVBoxLayout(m_routeGroup);

    m_stopList = new QListWidget();
    m_stopList->setAlternatingRowColors(true);
    routeLayout->addWidget(m_stopList);

    // Alt Panel - Kontroller
    m_controlGroup = new QGroupBox("Kontroller");
    QHBoxLayout *controlLayout = new QHBoxLayout(m_controlGroup);

    m_startButton = new QPushButton("Başla");
    m_startButton->setStyleSheet("QPushButton { background-color: green; color: white; font-weight: bold; }");

    m_pauseButton = new QPushButton("Duraklat");
    m_pauseButton->setStyleSheet("QPushButton { background-color: orange; color: white; }");

    m_stopButton = new QPushButton("Durdur");
    m_stopButton->setStyleSheet("QPushButton { background-color: red; color: white; }");

    m_nextStopButton = new QPushButton("Sonraki Durak (Test)");
    m_nextStopButton->setStyleSheet("QPushButton { background-color: blue; color: white; }");

    m_resetButton = new QPushButton("Sıfırla");

    controlLayout->addWidget(m_startButton);
    controlLayout->addWidget(m_pauseButton);
    controlLayout->addWidget(m_stopButton);
    controlLayout->addWidget(m_nextStopButton);
    controlLayout->addWidget(m_resetButton);

    // Ayarlar Paneli
    m_settingsGroup = new QGroupBox("Ayarlar");
    QGridLayout *settingsLayout = new QGridLayout(m_settingsGroup);

    settingsLayout->addWidget(new QLabel("Ses Seviyesi:"), 0, 0);
    m_volumeSlider = new QSlider(Qt::Horizontal);
    m_volumeSlider->setRange(0, 100);
    m_volumeSlider->setValue(70);
    settingsLayout->addWidget(m_volumeSlider, 0, 1);

    settingsLayout->addWidget(new QLabel("Min. Seyahat Süresi (sn):"), 1, 0);
    m_minTimeSpinBox = new QSpinBox();
    m_minTimeSpinBox->setRange(1, 30);
    m_minTimeSpinBox->setValue(3);
    settingsLayout->addWidget(m_minTimeSpinBox, 1, 1);

    settingsLayout->addWidget(new QLabel("Max. Seyahat Süresi (sn):"), 2, 0);
    m_maxTimeSpinBox = new QSpinBox();
    m_maxTimeSpinBox->setRange(1, 30);
    m_maxTimeSpinBox->setValue(10);
    settingsLayout->addWidget(m_maxTimeSpinBox, 2, 1);

    // Ana layout'a ekle
    m_mainLayout->addWidget(m_stopInfoGroup);
    m_mainLayout->addWidget(m_routeGroup, 1); // Genişleyebilir
    m_mainLayout->addWidget(m_controlGroup);
    m_mainLayout->addWidget(m_settingsGroup);

    // Durum çubuğu
    statusBar()->showMessage("Hazır");
}

void MainWindow::setupConnections()
{
    // Buton bağlantıları
    connect(m_startButton, &QPushButton::clicked, this, &MainWindow::onStartButtonClicked);
    connect(m_pauseButton, &QPushButton::clicked, this, &MainWindow::onPauseButtonClicked);
    connect(m_stopButton, &QPushButton::clicked, this, &MainWindow::onStopButtonClicked);
    connect(m_nextStopButton, &QPushButton::clicked, this, &MainWindow::onNextStopButtonClicked);
    connect(m_resetButton, &QPushButton::clicked, this, &MainWindow::onResetButtonClicked);

    // Ayar bağlantıları
    connect(m_volumeSlider, &QSlider::valueChanged, this, &MainWindow::onVolumeChanged);
    connect(m_minTimeSpinBox, QOverload<int>::of(&QSpinBox::valueChanged),
            this, &MainWindow::onTravelTimeRangeChanged);
    connect(m_maxTimeSpinBox, QOverload<int>::of(&QSpinBox::valueChanged),
            this, &MainWindow::onTravelTimeRangeChanged);

    // RouteManager bağlantıları
    connect(m_routeManager, &RouteManager::stopChanged,
            this, &MainWindow::onStopChanged);
    connect(m_routeManager, &RouteManager::routeCompleted,
            this, &MainWindow::onRouteCompleted);

    // BusSimulator bağlantıları
    connect(m_busSimulator, &BusSimulator::arrivedAtStop,
            this, &MainWindow::onArrivedAtStop);
    connect(m_busSimulator, &BusSimulator::journeyStarted,
            this, &MainWindow::onJourneyStarted);
    connect(m_busSimulator, &BusSimulator::journeyPaused,
            this, &MainWindow::onJourneyPaused);
    connect(m_busSimulator, &BusSimulator::journeyStopped,
            this, &MainWindow::onJourneyStopped);
    connect(m_busSimulator, &BusSimulator::travelTimeUpdated,
            this, &MainWindow::onTravelTimeUpdated);

    // AudioManager bağlantıları
    connect(m_audioManager, &AudioManager::audioError,
            this, &MainWindow::onAudioError);
    connect(m_audioManager, &AudioManager::playbackFinished,
            this, &MainWindow::onPlaybackFinished);
}

void MainWindow::updateStopList()
{
    m_stopList->clear();

    for (int i = 0; i < m_routeManager->getTotalStops(); ++i) {
        QString stopText = QString("%1. %2").arg(i + 1).arg(m_routeManager->getCurrentStop());

        // Geçici olarak her durağı göstermek için RouteManager'a erişim sağlayalım
        QListWidgetItem *item = new QListWidgetItem();

        if (i == 0) item->setText("1. Terminal - Başlangıç");
        else if (i == 1) item->setText("2. Üniversite Kavşağı");
        else if (i == 2) item->setText("3. Hastane Durağı");
        else if (i == 3) item->setText("4. Merkez Meydanı");
        else if (i == 4) item->setText("5. AVM Durağı");
        else if (i == 5) item->setText("6. Park Girişi");
        else if (i == 6) item->setText("7. Stadyum Durağı");
        else if (i == 7) item->setText("8. Belediye Binası");
        else if (i == 8) item->setText("9. İş Merkezi");
        else if (i == 9) item->setText("10. Son Durak - Terminal");

        // Mevcut durağı vurgula
        if (i == m_routeManager->getCurrentStopIndex()) {
            item->setBackground(QBrush(QColor(173, 216, 230))); // Açık mavi
            item->setText("► " + item->text() + " ◄");
        }

        m_stopList->addItem(item);
    }
}

void MainWindow::updateButtonStates()
{
    bool isActive = m_isJourneyActive;
    bool isRunning = m_busSimulator->isRunning();
    bool isCompleted = m_routeManager->isRouteCompleted();

    m_startButton->setEnabled(!isActive && !isCompleted);
    m_pauseButton->setEnabled(isActive && isRunning);
    m_stopButton->setEnabled(isActive);
    m_nextStopButton->setEnabled(isActive);
    m_resetButton->setEnabled(!isRunning);

    // Ayarları yalnızca durdurulmuş durumdayken değiştirilebilir yap
    m_minTimeSpinBox->setEnabled(!isActive);
    m_maxTimeSpinBox->setEnabled(!isActive);
}

void MainWindow::showMessage(const QString &message)
{
    statusBar()->showMessage(message, 5000);
}

// Slot implementasyonları
void MainWindow::onStartButtonClicked()
{
    if (m_routeManager->isRouteCompleted()) {
        QMessageBox::information(this, "Bilgi", "Güzergah tamamlanmış. Lütfen sıfırlayın.");
        return;
    }

    m_isJourneyActive = true;
    m_busSimulator->startJourney();
    showMessage("Yolculuk başlatıldı!");
}

void MainWindow::onPauseButtonClicked()
{
    if (m_busSimulator->isRunning()) {
        m_busSimulator->pauseJourney();
    } else {
        m_busSimulator->resumeJourney();
    }
}

void MainWindow::onStopButtonClicked()
{
    m_isJourneyActive = false;
    m_busSimulator->stopJourney();
    m_audioManager->stop();
    showMessage("Yolculuk durduruldu.");
}

void MainWindow::onNextStopButtonClicked()
{
    if (m_isJourneyActive) {
        m_busSimulator->nextStopManual();
        showMessage("Manuel olarak sonraki durağa geçildi.");
    }
}

void MainWindow::onResetButtonClicked()
{
    m_isJourneyActive = false;
    m_busSimulator->stopJourney();
    m_audioManager->stop();
    m_routeManager->reset();

    m_routeProgress->setValue(0);
    m_travelTimeLabel->setText("Kalan Süre: --");

    updateStopList();
    updateButtonStates();
    showMessage("Sistem sıfırlandı.");
}

void MainWindow::onArrivedAtStop()
{
    // UI'ı güncelle
    updateStopList();
    m_routeProgress->setValue(m_routeManager->getCurrentStopIndex());

    QString currentStop = m_routeManager->getCurrentStop();
    showMessage(QString("Durağa varıldı: %1").arg(currentStop));

    // Ses dosyası olmadığı için direkt devam et
    // 2 saniye durak süresini simüle et
    QTimer::singleShot(2000, this, &MainWindow::onPlaybackFinished);
}

void MainWindow::onStopChanged(const QString &currentStop, const QString &nextStop)
{
    m_currentStopLabel->setText("Mevcut Durak: " + currentStop);
    m_nextStopLabel->setText("Sonraki Durak: " + nextStop);
    updateStopList();
}

void MainWindow::onRouteCompleted()
{
    m_isJourneyActive = false;
    showMessage("Güzergah tamamlandı! Tebrikler!");

    QMessageBox::information(this, "Tamamlandı",
                             "Otobüs güzergahı başarıyla tamamlandı!\n\n"
                             "Yeni bir yolculuk için 'Sıfırla' butonuna tıklayın.");

    updateButtonStates();
}

void MainWindow::onJourneyStarted()
{
    updateButtonStates();
    showMessage("Otobüs hareket etti!");
}

void MainWindow::onJourneyPaused()
{
    m_pauseButton->setText("Devam Et");
    updateButtonStates();
    showMessage("Yolculuk duraklatıldı.");
}

void MainWindow::onJourneyStopped()
{
    m_pauseButton->setText("Duraklat");
    updateButtonStates();
}

void MainWindow::onTravelTimeUpdated(int remainingSeconds)
{
    if (remainingSeconds > 0) {
        m_travelTimeLabel->setText(QString("Kalan Süre: %1 saniye").arg(remainingSeconds));
    } else {
        m_travelTimeLabel->setText("Kalan Süre: Durağa varıldı!");
    }
}

void MainWindow::onAudioError(const QString &error)
{
    showMessage("Ses hatası: " + error);

    // Ses hatası olduğunda sadece bir kez devam et
    static bool errorHandled = false;
    if (!errorHandled) {
        errorHandled = true;

        // 1 saniye bekle ve devam et
        QTimer::singleShot(1000, this, [this]() {
            onPlaybackFinished();
            // Reset flag for next error
            static bool* errorFlag = nullptr;
            if (!errorFlag) {
                errorFlag = &errorHandled;
                *errorFlag = false;
            }
        });
    }
}

void MainWindow::onPlaybackFinished()
{
    qDebug() << "onPlaybackFinished çağrıldı. Mevcut durak indeksi:" << m_routeManager->getCurrentStopIndex();

    // Ses bittikten sonra sonraki durağa geç
    if (m_isJourneyActive && !m_routeManager->isRouteCompleted()) {

        // ÖNEMLİ: Önce sonraki durağa geç
        bool hasNext = m_routeManager->moveToNextStop();
        qDebug() << "Sonraki durak var mı?" << hasNext << "Yeni indeks:" << m_routeManager->getCurrentStopIndex();

        if (hasNext) {
            // UI'ı güncelle
            updateStopList();
            m_routeProgress->setValue(m_routeManager->getCurrentStopIndex());

            // Kısa bir bekleme sonrası sonraki durağa doğru seyahate başla
            QTimer::singleShot(3000, this, [this]() {
                if (m_isJourneyActive && !m_routeManager->isRouteCompleted()) {
                    showMessage("Sonraki durağa hareket ediliyor...");
                    qDebug() << "Yeni seyahat başlatılıyor...";
                    m_busSimulator->startTravelToNextStop(); // Yeni seyahati başlat
                }
            });
        } else {
            // Güzergah tamamlandı
            qDebug() << "Güzergah tamamlandı!";
            onRouteCompleted();
        }
    }
}

void MainWindow::onVolumeChanged(int volume)
{
    m_audioManager->setVolume(volume);
    showMessage(QString("Ses seviyesi: %1%").arg(volume));
}

void MainWindow::onTravelTimeRangeChanged()
{
    int minTime = m_minTimeSpinBox->value();
    int maxTime = m_maxTimeSpinBox->value();

    if (minTime >= maxTime) {
        maxTime = minTime + 1;
        m_maxTimeSpinBox->setValue(maxTime);
    }

    m_busSimulator->setTravelTimeRange(minTime, maxTime);
    showMessage(QString("Seyahat süresi: %1-%2 saniye").arg(minTime).arg(maxTime));
}
