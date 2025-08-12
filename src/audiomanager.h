#ifndef AUDIOMANAGER_H
#define AUDIOMANAGER_H

#include <QObject>
#include <QMediaPlayer>
#include <QAudioOutput>

class AudioManager : public QObject
{
    Q_OBJECT

public:
    explicit AudioManager(QObject *parent = nullptr);
    ~AudioManager();

    void playStopAnnouncement(const QString &audioFile);
    void setVolume(int volume); // 0-100 arası
    void stop();
    bool isPlaying() const;

signals:
    void playbackFinished();
    void audioError(const QString &error);

private slots:
    void onPlaybackStateChanged(QMediaPlayer::PlaybackState state);
    void onMediaStatusChanged(QMediaPlayer::MediaStatus status);
    void onErrorOccurred(QMediaPlayer::Error error);

private:
    QMediaPlayer *m_player;
    QAudioOutput *m_audioOutput;
};

#endif // AUDIOMANAGER_H
