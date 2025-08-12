#ifndef ROUTEMANAGER_H
#define ROUTEMANAGER_H

#include <QObject>
#include <QStringList>

class RouteManager : public QObject
{
    Q_OBJECT

public:
    explicit RouteManager(QObject *parent = nullptr);

    void initializeRoute();
    QString getCurrentStop() const;
    QString getNextStop() const;
    QString getCurrentAudioFile() const;
    int getCurrentStopIndex() const;
    int getTotalStops() const;
    bool moveToNextStop();
    void reset();
    bool isRouteCompleted() const;

signals:
    void stopChanged(const QString &currentStop, const QString &nextStop);
    void routeCompleted();

private:
    QStringList m_stops;
    QStringList m_audioFiles;
    int m_currentStopIndex;
    bool m_routeComplete;
};

#endif // ROUTEMANAGER_H
