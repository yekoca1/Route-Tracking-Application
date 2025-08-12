#include "audiomanager.h"
#include <QUrl>
#include <QDebug>

AudioManager::AudioManager(QObject *parent)
    : QObject(parent)
{
    m_player = new QMediaPlayer(this);
    m_audioOutput = new QAudioOutput(this);

    m_player->setAudioOutput(m_audioOutput);
    m_audioOutput->setVolume(0.7f); // Varsayılan ses seviyesi %70

    // Signal-slot bağlantıları
    connect(m_player, &QMediaPlayer::playbackStateChanged,
            this, &AudioManager::onPlaybackStateChanged);
    connect(m_player, &QMediaPlayer::mediaStatusChanged,
            this, &AudioManager::onMediaStatusChanged);
    connect(m_player, &QMediaPlayer::errorOccurred,
            this, &AudioManager::onErrorOccurred);
}

AudioManager::~AudioManager()
{
    if (m_player) {
        m_player->stop();
    }
}

void AudioManager::playStopAnnouncement(const QString &audioFile)
{
    if (audioFile.isEmpty()) {
        qWarning() << "Ses dosyası yolu boş!";
        emit audioError("Ses dosyası yolu belirtilmedi");
        return;
    }

    QUrl audioUrl(audioFile);
    qDebug() << "Ses dosyası oynatılıyor:" << audioFile;

    m_player->setSource(audioUrl);
    m_player->play();
}

void AudioManager::setVolume(int volume)
{
    if (volume < 0) volume = 0;
    if (volume > 100) volume = 100;

    float normalizedVolume = volume / 100.0f;
    m_audioOutput->setVolume(normalizedVolume);
}

void AudioManager::stop()
{
    if (m_player) {
        m_player->stop();
    }
}

bool AudioManager::isPlaying() const
{
    return m_player->playbackState() == QMediaPlayer::PlayingState;
}

void AudioManager::onPlaybackStateChanged(QMediaPlayer::PlaybackState state)
{
    qDebug() << "Oynatma durumu değişti:" << state;

    if (state == QMediaPlayer::StoppedState) {
        emit playbackFinished();
    }
}

void AudioManager::onMediaStatusChanged(QMediaPlayer::MediaStatus status)
{
    qDebug() << "Medya durumu:" << status;

    if (status == QMediaPlayer::InvalidMedia) {
        emit audioError("Geçersiz ses dosyası");
    } else if (status == QMediaPlayer::EndOfMedia) {
        emit playbackFinished();
    }
}

void AudioManager::onErrorOccurred(QMediaPlayer::Error error)
{
    QString errorString;
    switch (error) {
    case QMediaPlayer::NoError:
        break;
    case QMediaPlayer::ResourceError:
        errorString = "Kaynak hatası - Ses dosyası bulunamadı";
        break;
    case QMediaPlayer::FormatError:
        errorString = "Format hatası - Desteklenmeyen ses formatı";
        break;
    case QMediaPlayer::NetworkError:
        errorString = "Ağ hatası";
        break;
    case QMediaPlayer::AccessDeniedError:
        errorString = "Erişim hatası";
        break;
    }

    qWarning() << "Ses hatası:" << errorString;
    emit audioError(errorString);
}
