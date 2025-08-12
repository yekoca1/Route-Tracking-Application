#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QProgressBar>
#include <QListWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QStatusBar>
#include <QGroupBox>
#include <QSlider>
#include <QSpinBox>

#include "routemanager.h"
#include "audiomanager.h"
#include "bussimulator.h"

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onStartButtonClicked();
    void onPauseButtonClicked();
    void onStopButtonClicked();
    void onNextStopButtonClicked();
    void onResetButtonClicked();

    void onArrivedAtStop();
    void onStopChanged(const QString &currentStop, const QString &nextStop);
    void onRouteCompleted();
    void onJourneyStarted();
    void onJourneyPaused();
    void onJourneyStopped();
    void onTravelTimeUpdated(int remainingSeconds);
    void onAudioError(const QString &error);
    void onPlaybackFinished();

    void onVolumeChanged(int volume);
    void onTravelTimeRangeChanged();

private:
    void setupUI();
    void setupConnections();
    void updateStopList();
    void updateButtonStates();
    void showMessage(const QString &message);

    // UI Bileşenleri
    QWidget *m_centralWidget;
    QVBoxLayout *m_mainLayout;

    // Üst Panel - Durak Bilgileri
    QGroupBox *m_stopInfoGroup;
    QLabel *m_currentStopLabel;
    QLabel *m_nextStopLabel;
    QLabel *m_travelTimeLabel;
    QProgressBar *m_routeProgress;

    // Orta Panel - Durak Listesi
    QGroupBox *m_routeGroup;
    QListWidget *m_stopList;

    // Alt Panel - Kontroller
    QGroupBox *m_controlGroup;
    QPushButton *m_startButton;
    QPushButton *m_pauseButton;
    QPushButton *m_stopButton;
    QPushButton *m_nextStopButton;
    QPushButton *m_resetButton;

    // Ayarlar Paneli
    QGroupBox *m_settingsGroup;
    QSlider *m_volumeSlider;
    QSpinBox *m_minTimeSpinBox;
    QSpinBox *m_maxTimeSpinBox;

    // İş mantığı sınıfları
    RouteManager *m_routeManager;
    AudioManager *m_audioManager;
    BusSimulator *m_busSimulator;

    // Durum değişkenleri
    bool m_isJourneyActive;
};

#endif // MAINWINDOW_H
