/****************************************************************************
** Meta object code from reading C++ file 'widgetactions.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../widgetactions.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'widgetactions.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MyWidgetAction_t {
    QByteArrayData data[4];
    char stringdata0[31];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MyWidgetAction_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MyWidgetAction_t qt_meta_stringdata_MyWidgetAction = {
    {
QT_MOC_LITERAL(0, 0, 14), // "MyWidgetAction"
QT_MOC_LITERAL(1, 15, 6), // "enable"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 7) // "disable"

    },
    "MyWidgetAction\0enable\0\0disable"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MyWidgetAction[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   24,    2, 0x0a /* Public */,
       3,    0,   25,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MyWidgetAction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MyWidgetAction *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->enable(); break;
        case 1: _t->disable(); break;
        default: ;
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject MyWidgetAction::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidgetAction::staticMetaObject>(),
    qt_meta_stringdata_MyWidgetAction.data,
    qt_meta_data_MyWidgetAction,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MyWidgetAction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MyWidgetAction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MyWidgetAction.stringdata0))
        return static_cast<void*>(this);
    return QWidgetAction::qt_metacast(_clname);
}

int MyWidgetAction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidgetAction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 2;
    }
    return _id;
}
struct qt_meta_stringdata_TimeSliderAction_t {
    QByteArrayData data[19];
    char stringdata0[205];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TimeSliderAction_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TimeSliderAction_t qt_meta_stringdata_TimeSliderAction = {
    {
QT_MOC_LITERAL(0, 0, 16), // "TimeSliderAction"
QT_MOC_LITERAL(1, 17, 10), // "posChanged"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 5), // "value"
QT_MOC_LITERAL(4, 35, 11), // "draggingPos"
QT_MOC_LITERAL(5, 47, 18), // "delayedDraggingPos"
QT_MOC_LITERAL(6, 66, 7), // "wheelUp"
QT_MOC_LITERAL(7, 74, 9), // "wheelDown"
QT_MOC_LITERAL(8, 84, 18), // "thumbnailRequested"
QT_MOC_LITERAL(9, 103, 4), // "time"
QT_MOC_LITERAL(10, 108, 3), // "pos"
QT_MOC_LITERAL(11, 112, 18), // "thumbnailCancelled"
QT_MOC_LITERAL(12, 131, 6), // "setPos"
QT_MOC_LITERAL(13, 138, 11), // "setDuration"
QT_MOC_LITERAL(14, 150, 8), // "duration"
QT_MOC_LITERAL(15, 159, 20), // "setThumbnailsEnabled"
QT_MOC_LITERAL(16, 180, 1), // "b"
QT_MOC_LITERAL(17, 182, 12), // "setDragDelay"
QT_MOC_LITERAL(18, 195, 9) // "dragDelay"

    },
    "TimeSliderAction\0posChanged\0\0value\0"
    "draggingPos\0delayedDraggingPos\0wheelUp\0"
    "wheelDown\0thumbnailRequested\0time\0pos\0"
    "thumbnailCancelled\0setPos\0setDuration\0"
    "duration\0setThumbnailsEnabled\0b\0"
    "setDragDelay\0dragDelay"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TimeSliderAction[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      14,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   84,    2, 0x06 /* Public */,
       4,    1,   87,    2, 0x06 /* Public */,
       5,    1,   90,    2, 0x06 /* Public */,
       6,    0,   93,    2, 0x06 /* Public */,
       7,    0,   94,    2, 0x06 /* Public */,
       8,    2,   95,    2, 0x06 /* Public */,
      11,    0,  100,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      12,    1,  101,    2, 0x0a /* Public */,
      10,    0,  104,    2, 0x0a /* Public */,
      13,    1,  105,    2, 0x0a /* Public */,
      14,    0,  108,    2, 0x0a /* Public */,
      15,    1,  109,    2, 0x0a /* Public */,
      17,    1,  112,    2, 0x0a /* Public */,
      18,    0,  115,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double, QMetaType::QPoint,    9,   10,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Int,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Double,
    QMetaType::Void, QMetaType::Bool,   16,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Int,

       0        // eod
};

void TimeSliderAction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TimeSliderAction *>(_o);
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
        case 11: _t->setThumbnailsEnabled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->setDragDelay((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 13: { int _r = _t->dragDelay();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TimeSliderAction::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::posChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::draggingPos)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::delayedDraggingPos)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::wheelUp)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::wheelDown)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)(double , QPoint );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::thumbnailRequested)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (TimeSliderAction::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeSliderAction::thumbnailCancelled)) {
                *result = 6;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TimeSliderAction::staticMetaObject = { {
    QMetaObject::SuperData::link<MyWidgetAction::staticMetaObject>(),
    qt_meta_stringdata_TimeSliderAction.data,
    qt_meta_data_TimeSliderAction,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TimeSliderAction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TimeSliderAction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TimeSliderAction.stringdata0))
        return static_cast<void*>(this);
    return MyWidgetAction::qt_metacast(_clname);
}

int TimeSliderAction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MyWidgetAction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 14)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 14;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 14)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 14;
    }
    return _id;
}

// SIGNAL 0
void TimeSliderAction::posChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void TimeSliderAction::draggingPos(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void TimeSliderAction::delayedDraggingPos(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void TimeSliderAction::wheelUp()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void TimeSliderAction::wheelDown()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void TimeSliderAction::thumbnailRequested(double _t1, QPoint _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void TimeSliderAction::thumbnailCancelled()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}
struct qt_meta_stringdata_VolumeSliderAction_t {
    QByteArrayData data[5];
    char stringdata0[48];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_VolumeSliderAction_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_VolumeSliderAction_t qt_meta_stringdata_VolumeSliderAction = {
    {
QT_MOC_LITERAL(0, 0, 18), // "VolumeSliderAction"
QT_MOC_LITERAL(1, 19, 12), // "valueChanged"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 5), // "value"
QT_MOC_LITERAL(4, 39, 8) // "setValue"

    },
    "VolumeSliderAction\0valueChanged\0\0value\0"
    "setValue"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_VolumeSliderAction[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   29,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    1,   32,    2, 0x0a /* Public */,
       3,    0,   35,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Int,

       0        // eod
};

void VolumeSliderAction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<VolumeSliderAction *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->valueChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->setValue((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: { int _r = _t->value();
            if (_a[0]) *reinterpret_cast< int*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (VolumeSliderAction::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VolumeSliderAction::valueChanged)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject VolumeSliderAction::staticMetaObject = { {
    QMetaObject::SuperData::link<MyWidgetAction::staticMetaObject>(),
    qt_meta_stringdata_VolumeSliderAction.data,
    qt_meta_data_VolumeSliderAction,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *VolumeSliderAction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VolumeSliderAction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_VolumeSliderAction.stringdata0))
        return static_cast<void*>(this);
    return MyWidgetAction::qt_metacast(_clname);
}

int VolumeSliderAction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MyWidgetAction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void VolumeSliderAction::valueChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
struct qt_meta_stringdata_TimeLabelAction_t {
    QByteArrayData data[7];
    char stringdata0[63];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TimeLabelAction_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TimeLabelAction_t qt_meta_stringdata_TimeLabelAction = {
    {
QT_MOC_LITERAL(0, 0, 15), // "TimeLabelAction"
QT_MOC_LITERAL(1, 16, 7), // "newText"
QT_MOC_LITERAL(2, 24, 0), // ""
QT_MOC_LITERAL(3, 25, 1), // "s"
QT_MOC_LITERAL(4, 27, 7), // "setText"
QT_MOC_LITERAL(5, 35, 14), // "setCurrentTime"
QT_MOC_LITERAL(6, 50, 12) // "setTotalTime"

    },
    "TimeLabelAction\0newText\0\0s\0setText\0"
    "setCurrentTime\0setTotalTime"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TimeLabelAction[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   34,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    1,   37,    2, 0x0a /* Public */,
       5,    1,   40,    2, 0x0a /* Public */,
       6,    1,   43,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::Double,    2,
    QMetaType::Void, QMetaType::Double,    2,

       0        // eod
};

void TimeLabelAction::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TimeLabelAction *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->newText((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 1: _t->setText((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 2: _t->setCurrentTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 3: _t->setTotalTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TimeLabelAction::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TimeLabelAction::newText)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TimeLabelAction::staticMetaObject = { {
    QMetaObject::SuperData::link<MyWidgetAction::staticMetaObject>(),
    qt_meta_stringdata_TimeLabelAction.data,
    qt_meta_data_TimeLabelAction,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TimeLabelAction::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TimeLabelAction::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TimeLabelAction.stringdata0))
        return static_cast<void*>(this);
    return MyWidgetAction::qt_metacast(_clname);
}

int TimeLabelAction::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = MyWidgetAction::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void TimeLabelAction::newText(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
struct qt_meta_stringdata_SeekingButton_t {
    QByteArrayData data[1];
    char stringdata0[14];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SeekingButton_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SeekingButton_t qt_meta_stringdata_SeekingButton = {
    {
QT_MOC_LITERAL(0, 0, 13) // "SeekingButton"

    },
    "SeekingButton"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SeekingButton[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

void SeekingButton::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject SeekingButton::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidgetAction::staticMetaObject>(),
    qt_meta_stringdata_SeekingButton.data,
    qt_meta_data_SeekingButton,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SeekingButton::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SeekingButton::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SeekingButton.stringdata0))
        return static_cast<void*>(this);
    return QWidgetAction::qt_metacast(_clname);
}

int SeekingButton::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidgetAction::qt_metacall(_c, _id, _a);
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
