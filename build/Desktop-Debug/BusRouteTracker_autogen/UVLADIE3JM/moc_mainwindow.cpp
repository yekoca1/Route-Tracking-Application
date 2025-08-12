/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.2.4)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../src/mainwindow.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.2.4. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainWindow_t {
    const uint offsetsAndSize[46];
    char stringdata0[360];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 10), // "MainWindow"
QT_MOC_LITERAL(11, 20), // "onStartButtonClicked"
QT_MOC_LITERAL(32, 0), // ""
QT_MOC_LITERAL(33, 20), // "onPauseButtonClicked"
QT_MOC_LITERAL(54, 19), // "onStopButtonClicked"
QT_MOC_LITERAL(74, 23), // "onNextStopButtonClicked"
QT_MOC_LITERAL(98, 20), // "onResetButtonClicked"
QT_MOC_LITERAL(119, 15), // "onArrivedAtStop"
QT_MOC_LITERAL(135, 13), // "onStopChanged"
QT_MOC_LITERAL(149, 11), // "currentStop"
QT_MOC_LITERAL(161, 8), // "nextStop"
QT_MOC_LITERAL(170, 16), // "onRouteCompleted"
QT_MOC_LITERAL(187, 16), // "onJourneyStarted"
QT_MOC_LITERAL(204, 15), // "onJourneyPaused"
QT_MOC_LITERAL(220, 16), // "onJourneyStopped"
QT_MOC_LITERAL(237, 19), // "onTravelTimeUpdated"
QT_MOC_LITERAL(257, 16), // "remainingSeconds"
QT_MOC_LITERAL(274, 12), // "onAudioError"
QT_MOC_LITERAL(287, 5), // "error"
QT_MOC_LITERAL(293, 18), // "onPlaybackFinished"
QT_MOC_LITERAL(312, 15), // "onVolumeChanged"
QT_MOC_LITERAL(328, 6), // "volume"
QT_MOC_LITERAL(335, 24) // "onTravelTimeRangeChanged"

    },
    "MainWindow\0onStartButtonClicked\0\0"
    "onPauseButtonClicked\0onStopButtonClicked\0"
    "onNextStopButtonClicked\0onResetButtonClicked\0"
    "onArrivedAtStop\0onStopChanged\0currentStop\0"
    "nextStop\0onRouteCompleted\0onJourneyStarted\0"
    "onJourneyPaused\0onJourneyStopped\0"
    "onTravelTimeUpdated\0remainingSeconds\0"
    "onAudioError\0error\0onPlaybackFinished\0"
    "onVolumeChanged\0volume\0onTravelTimeRangeChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
      16,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,  110,    2, 0x08,    1 /* Private */,
       3,    0,  111,    2, 0x08,    2 /* Private */,
       4,    0,  112,    2, 0x08,    3 /* Private */,
       5,    0,  113,    2, 0x08,    4 /* Private */,
       6,    0,  114,    2, 0x08,    5 /* Private */,
       7,    0,  115,    2, 0x08,    6 /* Private */,
       8,    2,  116,    2, 0x08,    7 /* Private */,
      11,    0,  121,    2, 0x08,   10 /* Private */,
      12,    0,  122,    2, 0x08,   11 /* Private */,
      13,    0,  123,    2, 0x08,   12 /* Private */,
      14,    0,  124,    2, 0x08,   13 /* Private */,
      15,    1,  125,    2, 0x08,   14 /* Private */,
      17,    1,  128,    2, 0x08,   16 /* Private */,
      19,    0,  131,    2, 0x08,   18 /* Private */,
      20,    1,  132,    2, 0x08,   19 /* Private */,
      22,    0,  135,    2, 0x08,   21 /* Private */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    9,   10,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   16,
    QMetaType::Void, QMetaType::QString,   18,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   21,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainWindow *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->onStartButtonClicked(); break;
        case 1: _t->onPauseButtonClicked(); break;
        case 2: _t->onStopButtonClicked(); break;
        case 3: _t->onNextStopButtonClicked(); break;
        case 4: _t->onResetButtonClicked(); break;
        case 5: _t->onArrivedAtStop(); break;
        case 6: _t->onStopChanged((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 7: _t->onRouteCompleted(); break;
        case 8: _t->onJourneyStarted(); break;
        case 9: _t->onJourneyPaused(); break;
        case 10: _t->onJourneyStopped(); break;
        case 11: _t->onTravelTimeUpdated((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 12: _t->onAudioError((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 13: _t->onPlaybackFinished(); break;
        case 14: _t->onVolumeChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 15: _t->onTravelTimeRangeChanged(); break;
        default: ;
        }
    }
}

const QMetaObject MainWindow::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_meta_stringdata_MainWindow.offsetsAndSize,
    qt_meta_data_MainWindow,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_MainWindow_t
, QtPrivate::TypeAndForceComplete<MainWindow, std::true_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<const QString &, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
    nullptr
} };


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
