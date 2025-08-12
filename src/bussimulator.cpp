#include "bussimulator.h"
#include <QDebug>

BusSimulator::BusSimulator(QObject *parent)
    : QObject(parent)
    , m_isRunning(false)
    , m_isPaused(false)
    , m_minTravelTime(3)
    , m_maxTravelTime(10)
    , m_remainingSeconds(0)
{
    m_travelTimer = new QTimer(this);
    m_travelTimer->setSingleShot(true);
    connect(m_travelTimer, &QTimer::timeout, this, &BusSimulator::onTravelTimerTimeout);

    m_countdownTimer = new QTimer(this);
    m_countdownTimer->setInterval(1000); // Her saniye
    connect(m_countdownTimer, &QTimer::timeout, this, &BusSimulator::onCountdownTimerTimeout);
}

void BusSimulator::setTravelTimeRange(int minSeconds, int maxSeconds)
{
    if (minSeconds > 0 && maxSeconds > minSeconds) {
        m_minTravelTime = minSeconds;
        m_maxTravelTime = maxSeconds;
        qDebug() << "Seyahat süresi aralığı güncellendi:" << minSeconds << "-" << maxSeconds << "saniye";
    }
}

bool BusSimulator::isRunning() const
{
    return m_isRunning && !m_isPaused;
}

void BusSimulator::startJourney()
{
    if (!m_isRunning) {
        m_isRunning = true;
        m_isPaused = false;
        qDebug() << "Otobüs yolculuğu başladı";
        emit journeyStarted();
        startTravelToNextStop();
    }
}

void BusSimulator::pauseJourney()
{
    if (m_isRunning && !m_isPaused) {
        m_isPaused = true;
        m_travelTimer->stop();
        m_countdownTimer->stop();
        qDebug() << "Otobüs yolculuğu duraklatıldı";
        emit journeyPaused();
    }
}

void BusSimulator::resumeJourney()
{
    if (m_isRunning && m_isPaused) {
        m_isPaused = false;
        qDebug() << "Otobüs yolculuğu devam ediyor";

        // Kalan süre ile devam et
        if (m_remainingSeconds > 0) {
            m_travelTimer->start(m_remainingSeconds * 1000);
            m_countdownTimer->start();
        } else {
            startTravelToNextStop();
        }
    }
}

void BusSimulator::stopJourney()
{
    m_isRunning = false;
    m_isPaused = false;
    m_travelTimer->stop();
    m_countdownTimer->stop();
    m_remainingSeconds = 0;
    qDebug() << "Otobüs yolculuğu durduruldu";
    emit journeyStopped();
}

void BusSimulator::nextStopManual()
{
    if (m_isRunning) {
        m_travelTimer->stop();
        m_countdownTimer->stop();
        onTravelTimerTimeout();
    }
}

void BusSimulator::startTravelToNextStop()
{
    if (!m_isRunning || m_isPaused) return;

    int travelTime = generateRandomTravelTime();
    m_remainingSeconds = travelTime;

    qDebug() << "Sonraki durağa seyahat başlıyor. Süre:" << travelTime << "saniye";

    m_travelTimer->start(travelTime * 1000);
    m_countdownTimer->start();

    emit travelTimeUpdated(m_remainingSeconds);
}

int BusSimulator::generateRandomTravelTime()
{
    return QRandomGenerator::global()->bounded(m_minTravelTime, m_maxTravelTime + 1);
}

void BusSimulator::onTravelTimerTimeout()
{
    m_countdownTimer->stop();
    m_remainingSeconds = 0;

    qDebug() << "Durağa varıldı!";
    emit arrivedAtStop();
    emit travelTimeUpdated(0);
}

void BusSimulator::onCountdownTimerTimeout()
{
    if (m_remainingSeconds > 0) {
        m_remainingSeconds--;
        emit travelTimeUpdated(m_remainingSeconds);
    }
}
