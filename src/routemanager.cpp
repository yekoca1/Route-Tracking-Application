#include "routemanager.h"

RouteManager::RouteManager(QObject *parent)
    : QObject(parent), m_currentStopIndex(0), m_routeComplete(false)
{
    initializeRoute();
}

void RouteManager::initializeRoute()
{
    // 10 durak tanımlaması
    m_stops << "Terminal - Başlangıç"
            << "Üniversite Kavşağı"
            << "Hastane Durağı"
            << "Merkez Meydanı"
            << "AVM Durağı"
            << "Park Girişi"
            << "Stadyum Durağı"
            << "Belediye Binası"
            << "İş Merkezi"
            << "Son Durak - Terminal";

    // Ses dosyaları yok - boş bırak
    for (int i = 1; i <= m_stops.size(); ++i) {
        m_audioFiles << QString(); // Boş string
    }

    m_currentStopIndex = 0;
    m_routeComplete = false;
}
// ses dosyasi olan hali eklenmeli daha sonra

QString RouteManager::getCurrentStop() const
{
    if (m_currentStopIndex >= 0 && m_currentStopIndex < m_stops.size()) {
        return m_stops[m_currentStopIndex];
    }
    return QString();
}

QString RouteManager::getNextStop() const
{
    int nextIndex = m_currentStopIndex + 1;
    if (nextIndex < m_stops.size()) {
        return m_stops[nextIndex];
    }
    return "Güzergah Tamamlandı";
}

QString RouteManager::getCurrentAudioFile() const
{
    if (m_currentStopIndex >= 0 && m_currentStopIndex < m_audioFiles.size()) {
        return m_audioFiles[m_currentStopIndex];
    }
    return QString();
}

int RouteManager::getCurrentStopIndex() const
{
    return m_currentStopIndex;
}

int RouteManager::getTotalStops() const
{
    return m_stops.size();
}

bool RouteManager::moveToNextStop()
{
    if (m_currentStopIndex < m_stops.size() - 1) {
        m_currentStopIndex++;
        emit stopChanged(getCurrentStop(), getNextStop());
        return true;
    } else {
        m_routeComplete = true;
        emit routeCompleted();
        return false;
    }
}

void RouteManager::reset()
{
    m_currentStopIndex = 0;
    m_routeComplete = false;
    emit stopChanged(getCurrentStop(), getNextStop());
}

bool RouteManager::isRouteCompleted() const
{
    return m_routeComplete;
}
