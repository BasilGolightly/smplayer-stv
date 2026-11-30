/****************************************************************************
** Meta object code from reading C++ file 'timeslider.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../timeslider.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'timeslider.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TimeSlider_t {
    QByteArrayData data[22];
    char stringdata0[258];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TimeSlider_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TimeSlider_t qt_meta_stringdata_TimeSlider = {
    {
QT_MOC_LITERAL(0, 0, 10), // "TimeSlider"
QT_MOC_LITERAL(1, 11, 10), // "posChanged"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 11), // "draggingPos"
QT_MOC_LITERAL(4, 35, 18), // "delayedDraggingPos"
QT_MOC_LITERAL(5, 54, 7), // "wheelUp"
QT_MOC_LITERAL(6, 62, 9), // "wheelDown"
QT_MOC_LITERAL(7, 72, 18), // "thumbnailRequested"
QT_MOC_LITERAL(8, 91, 4), // "time"
QT_MOC_LITERAL(9, 96, 3), // "pos"
QT_MOC_LITERAL(10, 100, 18), // "thumbnailCancelled"
QT_MOC_LITERAL(11, 119, 6), // "setPos"
QT_MOC_LITERAL(12, 126, 11), // "setDuration"
QT_MOC_LITERAL(13, 138, 1), // "t"
QT_MOC_LITERAL(14, 140, 8), // "duration"
QT_MOC_LITERAL(15, 149, 12), // "setDragDelay"
QT_MOC_LITERAL(16, 162, 9), // "dragDelay"
QT_MOC_LITERAL(17, 172, 18), // "sliderPressed_slot"
QT_MOC_LITERAL(18, 191, 19), // "sliderReleased_slot"
QT_MOC_LITERAL(19, 211, 17), // "valueChanged_slot"
QT_MOC_LITERAL(20, 229, 13), // "checkDragging"
QT_MOC_LITERAL(21, 243, 14) // "sendDelayedPos"

    },
    "TimeSlider\0posChanged\0\0draggingPos\0"
    "delayedDraggingPos\0wheelUp\0wheelDown\0"
    "thumbnailRequested\0time\0pos\0"
    "thumbnailCancelled\0setPos\0setDuration\0"
    "t\0duration\0setDragDelay\0dragDelay\0"
    "sliderPressed_slot\0sliderReleased_slot\0"
    "valueChanged_slot\0checkDragging\0"
    "sendDelayedPos"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TimeSlider[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      18,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  104,    2, 0x06 /* Public */,
       3,    1,  107,    2, 0x06 /* Public */,
       4,    1,  110,    2, 0x06 /* Public */,
       5,    0,  113,    2, 0x06 /* Public */,
       6,    0,  114,    2, 0x06 /* Public */,
       7,    2,  115,    2, 0x06 /* Public */,
      10,    0,  120,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    1,  121,    2, 0x0a /* Public */,
       9,    0,  124,    2, 0x0a /* Public */,
      12,    1,  125,    2, 0x0a /* Public */,
      14,    0,  128,    2, 0x0a /* Public */,
      15,    1,  129,    2, 0x0a /* Public */,
      16,    0,  132,    2, 0x0a /* Public */,
      17,    0,  133,    2, 0x09 /* Protected */,
      18,    0,  134,    2, 0x09 /* Protected */,
      19,    1,  135,    2, 0x09 /* Protected */,
      20,    1,  138,    2, 0x09 /* Protected */,
      21,    0,  141,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double, QMetaType::QPoint,    8,    9,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Int,
    QMetaType::Void, QMetaType::Double,   13,
    QMetaType::Double,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Int,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,

       0        // eod
};

void TimeSlider::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TimeSlider *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->posChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->draggingPos((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->delayedDraggingPos((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->wheelUp(); break;
        case 4: _t->wheelDown(); break;
        case 5: _t->thumbnailRequested((*reinterpret_cast< double(*)>(_a[1])),(*reinterpret_cast< QPoint(*)>(_a[2]))); break;
        case 6: _t->thumbnailCancelled(); break;
        case 7: _t->setPos((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 8: { int _r = _t->pos();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 9: _t->setDuration((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 10: { double _r = _t->duration();
            if (_a[0]) *reinterpret_cast< double*>(_a[0]) = std::move(_r); }  break;
        case 11: _t->setDragDelay((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: { int _r = _t->dragDelay();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        case 13: _t->sliderPressed_slot(); break;
        case 14: _t->sliderReleased_slot(); break;
        case 15: _t->valueChanged_slot((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 16: _t->checkDragging((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 17: _t->sendDelayedPos(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TimeSlider::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::posChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::draggingPos)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::delayedDraggingPos)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::wheelUp)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::wheelDown)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)(double , QPoint );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::thumbnailRequested)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (TimeSlider::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSlider::thumbnailCancelled)) {
                *result = 6;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TimeSlider::staticMetaObject = { {
    QMetaObject::SuperData::link<MySlider::staticMetaObject>(),
    qt_meta_stringdata_TimeSlider.data,
    qt_meta_data_TimeSlider,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TimeSlider::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TimeSlider::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TimeSlider.stringdata0))
        return static_cast<void*>(this);
    return MySlider::qt_metacast(_clname);
}

int TimeSlider::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MySlider::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 18)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 18;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 18)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 18;
    }
    return _id;
}

// SIGNAL 0
void TimeSlider::posChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void TimeSlider::draggingPos(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TimeSlider::delayedDraggingPos(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void TimeSlider::wheelUp()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void TimeSlider::wheelDown()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void TimeSlider::thumbnailRequested(double _t1, QPoint _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void TimeSlider::thumbnailCancelled()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
