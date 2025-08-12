/****************************************************************************
** Meta object code from reading C++ file 'bussimulator.h'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.2.4)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../src/bussimulator.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'bussimulator.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.2.4. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_BusSimulator_t {
    const uint offsetsAndSize[20];
    char stringdata0[152];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_BusSimulator_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_BusSimulator_t qt_meta_stringdata_BusSimulator = {
    {
QT_MOC_LITERAL(0, 12), // "BusSimulator"
QT_MOC_LITERAL(13, 13), // "arrivedAtStop"
QT_MOC_LITERAL(27, 0), // ""
QT_MOC_LITERAL(28, 14), // "journeyStarted"
QT_MOC_LITERAL(43, 13), // "journeyPaused"
QT_MOC_LITERAL(57, 14), // "journeyStopped"
QT_MOC_LITERAL(72, 17), // "travelTimeUpdated"
QT_MOC_LITERAL(90, 16), // "remainingSeconds"
QT_MOC_LITERAL(107, 20), // "onTravelTimerTimeout"
QT_MOC_LITERAL(128, 23) // "onCountdownTimerTimeout"

    },
    "BusSimulator\0arrivedAtStop\0\0journeyStarted\0"
    "journeyPaused\0journeyStopped\0"
    "travelTimeUpdated\0remainingSeconds\0"
    "onTravelTimerTimeout\0onCountdownTimerTimeout"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_BusSimulator[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   56,    2, 0x06,    1 /* Public */,
       3,    0,   57,    2, 0x06,    2 /* Public */,
       4,    0,   58,    2, 0x06,    3 /* Public */,
       5,    0,   59,    2, 0x06,    4 /* Public */,
       6,    1,   60,    2, 0x06,    5 /* Public */,

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       8,    0,   63,    2, 0x08,    7 /* Private */,
       9,    0,   64,    2, 0x08,    8 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    7,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void BusSimulator::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<BusSimulator *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->arrivedAtStop(); break;
        case 1: _t->journeyStarted(); break;
        case 2: _t->journeyPaused(); break;
        case 3: _t->journeyStopped(); break;
        case 4: _t->travelTimeUpdated((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 5: _t->onTravelTimerTimeout(); break;
        case 6: _t->onCountdownTimerTimeout(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (BusSimulator::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BusSimulator::arrivedAtStop)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (BusSimulator::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BusSimulator::journeyStarted)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (BusSimulator::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BusSimulator::journeyPaused)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (BusSimulator::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BusSimulator::journeyStopped)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (BusSimulator::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&BusSimulator::travelTimeUpdated)) {
                *result = 4;
                return;
            }
        }
    }
}

const QMetaObject BusSimulator::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_BusSimulator.offsetsAndSize,
    qt_meta_data_BusSimulator,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_BusSimulator_t
, QtPrivate::TypeAndForceComplete<BusSimulator, std::true_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
    nullptr
} };


const QMetaObject *BusSimulator::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *BusSimulator::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_BusSimulator.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int BusSimulator::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void BusSimulator::arrivedAtStop()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void BusSimulator::journeyStarted()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void BusSimulator::journeyPaused()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void BusSimulator::journeyStopped()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void BusSimulator::travelTimeUpdated(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
