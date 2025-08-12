#ifndef BUSSIMULATOR_H
#define BUSSIMULATOR_H

#include <QObject>
#include <QTimer>
#include <QRandomGenerator>

class BusSimulator : public QObject
{
    Q_OBJECT

public:
    explicit BusSimulator(QObject *parent = nullptr);

    void setTravelTimeRange(int minSeconds, int maxSeconds);
    bool isRunning() const;

    void startJourney();
    void pauseJourney();
    void resumeJourney();
    void stopJourney();
    void nextStopManual();

    // Public yapıldı - MainWindow'dan çağırılabilir
    void startTravelToNextStop();

signals:
    void arrivedAtStop();
    void journeyStarted();
    void journeyPaused();
    void journeyStopped();
    void travelTimeUpdated(int remainingSeconds);

private slots:
    void onTravelTimerTimeout();
    void onCountdownTimerTimeout();

private:
    int generateRandomTravelTime();

    QTimer *m_travelTimer;
    QTimer *m_countdownTimer;

    bool m_isRunning;
    bool m_isPaused;
    int m_minTravelTime;
    int m_maxTravelTime;
    int m_remainingSeconds;
};

#endif // BUSSIMULATOR_H
