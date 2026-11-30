/****************************************************************************
** Meta object code from reading C++ file 'volumecontrolpanel.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../skingui/volumecontrolpanel.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'volumecontrolpanel.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_VolumeControlPanel_t {
    QByteArrayData data[16];
    char stringdata0[172];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_VolumeControlPanel_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_VolumeControlPanel_t qt_meta_stringdata_VolumeControlPanel = {
    {
QT_MOC_LITERAL(0, 0, 18), // "VolumeControlPanel"
QT_MOC_LITERAL(1, 19, 13), // "volumeChanged"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 17), // "volumeSliderMoved"
QT_MOC_LITERAL(4, 52, 12), // "setVolumeMax"
QT_MOC_LITERAL(5, 65, 12), // "setVolumeMin"
QT_MOC_LITERAL(6, 78, 9), // "setVolume"
QT_MOC_LITERAL(7, 88, 5), // "value"
QT_MOC_LITERAL(8, 94, 4), // "mute"
QT_MOC_LITERAL(9, 99, 3), // "max"
QT_MOC_LITERAL(10, 103, 10), // "fullscreen"
QT_MOC_LITERAL(11, 114, 8), // "playlist"
QT_MOC_LITERAL(12, 123, 9), // "equalizer"
QT_MOC_LITERAL(13, 133, 9), // "volumebar"
QT_MOC_LITERAL(14, 143, 17), // "volumebarProgress"
QT_MOC_LITERAL(15, 161, 10) // "volumeKnob"

    },
    "VolumeControlPanel\0volumeChanged\0\0"
    "volumeSliderMoved\0setVolumeMax\0"
    "setVolumeMin\0setVolume\0value\0mute\0max\0"
    "fullscreen\0playlist\0equalizer\0volumebar\0"
    "volumebarProgress\0volumeKnob"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_VolumeControlPanel[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       8,   50, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   39,    2, 0x06 /* Public */,
       3,    1,   42,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,   45,    2, 0x0a /* Public */,
       5,    0,   46,    2, 0x0a /* Public */,
       6,    1,   47,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    7,

 // properties: name, type, flags
       8, QMetaType::QPixmap, 0x00095003,
       9, QMetaType::QPixmap, 0x00095003,
      10, QMetaType::QPixmap, 0x00095003,
      11, QMetaType::QPixmap, 0x00095003,
      12, QMetaType::QPixmap, 0x00095003,
      13, QMetaType::QPixmap, 0x00095003,
      14, QMetaType::QPixmap, 0x00095003,
      15, QMetaType::QPixmap, 0x00095003,

       0        // eod
};

void VolumeControlPanel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<VolumeControlPanel *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->volumeChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->volumeSliderMoved((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->setVolumeMax(); break;
        case 3: _t->setVolumeMin(); break;
        case 4: _t->setVolume((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (VolumeControlPanel::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VolumeControlPanel::volumeChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (VolumeControlPanel::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VolumeControlPanel::volumeSliderMoved)) {
                *result = 1;
                return;
            }
        }
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<VolumeControlPanel *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QPixmap*>(_v) = _t->muteIcon(); break;
        case 1: *reinterpret_cast< QPixmap*>(_v) = _t->maxIcon(); break;
        case 2: *reinterpret_cast< QPixmap*>(_v) = _t->fullscreenIcon(); break;
        case 3: *reinterpret_cast< QPixmap*>(_v) = _t->playlistIcon(); break;
        case 4: *reinterpret_cast< QPixmap*>(_v) = _t->equalizerIcon(); break;
        case 5: *reinterpret_cast< QPixmap*>(_v) = _t->volumebarPix(); break;
        case 6: *reinterpret_cast< QPixmap*>(_v) = _t->volumebarProgressPix(); break;
        case 7: *reinterpret_cast< QPixmap*>(_v) = _t->volumeKnobPix(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<VolumeControlPanel *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setMuteIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 1: _t->setMaxIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 2: _t->setFullscreenIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 3: _t->setPlaylistIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 4: _t->setEqualizerIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 5: _t->setVolumebarPix(*reinterpret_cast< QPixmap*>(_v)); break;
        case 6: _t->setVolumebarProgressPix(*reinterpret_cast< QPixmap*>(_v)); break;
        case 7: _t->setVolumeKnobPix(*reinterpret_cast< QPixmap*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
}

QT_INIT_METAOBJECT const QMetaObject VolumeControlPanel::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_VolumeControlPanel.data,
    qt_meta_data_VolumeControlPanel,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *VolumeControlPanel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VolumeControlPanel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_VolumeControlPanel.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int VolumeControlPanel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
#ifndef QT_NO_PROPERTIES
    else if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 8;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 8;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}

// SIGNAL 0
void VolumeControlPanel::volumeChanged(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void VolumeControlPanel::volumeSliderMoved(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
