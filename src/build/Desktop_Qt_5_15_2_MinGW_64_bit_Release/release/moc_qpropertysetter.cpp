/****************************************************************************
** Meta object code from reading C++ file 'qpropertysetter.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../skingui/qpropertysetter.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'qpropertysetter.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_IconSetter_t {
    QByteArrayData data[11];
    char stringdata0[87];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_IconSetter_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_IconSetter_t qt_meta_stringdata_IconSetter = {
    {
QT_MOC_LITERAL(0, 0, 10), // "IconSetter"
QT_MOC_LITERAL(1, 11, 7), // "toolbar"
QT_MOC_LITERAL(2, 19, 8), // "backward"
QT_MOC_LITERAL(3, 28, 8), // "previous"
QT_MOC_LITERAL(4, 37, 9), // "playPause"
QT_MOC_LITERAL(5, 47, 4), // "stop"
QT_MOC_LITERAL(6, 52, 6), // "record"
QT_MOC_LITERAL(7, 59, 4), // "next"
QT_MOC_LITERAL(8, 64, 7), // "forward"
QT_MOC_LITERAL(9, 72, 7), // "shuffle"
QT_MOC_LITERAL(10, 80, 6) // "repeat"

    },
    "IconSetter\0toolbar\0backward\0previous\0"
    "playPause\0stop\0record\0next\0forward\0"
    "shuffle\0repeat"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_IconSetter[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
      10,   14, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // properties: name, type, flags
       1, QMetaType::QPixmap, 0x00095003,
       2, QMetaType::QPixmap, 0x00095003,
       3, QMetaType::QPixmap, 0x00095003,
       4, QMetaType::QPixmap, 0x00095003,
       5, QMetaType::QPixmap, 0x00095003,
       6, QMetaType::QPixmap, 0x00095003,
       7, QMetaType::QPixmap, 0x00095003,
       8, QMetaType::QPixmap, 0x00095003,
       9, QMetaType::QPixmap, 0x00095003,
      10, QMetaType::QPixmap, 0x00095003,

       0        // eod
};

void IconSetter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{

#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty) {
        auto *_t = static_cast<IconSetter *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast< QPixmap*>(_v) = _t->toolbarIcon(); break;
        case 1: *reinterpret_cast< QPixmap*>(_v) = _t->backwardIcon(); break;
        case 2: *reinterpret_cast< QPixmap*>(_v) = _t->previousIcon(); break;
        case 3: *reinterpret_cast< QPixmap*>(_v) = _t->playPauseIcon(); break;
        case 4: *reinterpret_cast< QPixmap*>(_v) = _t->stopIcon(); break;
        case 5: *reinterpret_cast< QPixmap*>(_v) = _t->recordIcon(); break;
        case 6: *reinterpret_cast< QPixmap*>(_v) = _t->nextIcon(); break;
        case 7: *reinterpret_cast< QPixmap*>(_v) = _t->forwardIcon(); break;
        case 8: *reinterpret_cast< QPixmap*>(_v) = _t->shuffleIcon(); break;
        case 9: *reinterpret_cast< QPixmap*>(_v) = _t->repeatIcon(); break;
        default: break;
        }
    } else if (_c == QMetaObject::WriteProperty) {
        auto *_t = static_cast<IconSetter *>(_o);
        Q_UNUSED(_t)
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setToolbarIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 1: _t->setBackwardIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 2: _t->setPreviousIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 3: _t->setPlayPauseIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 4: _t->setStopIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 5: _t->setRecordIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 6: _t->setNextIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 7: _t->setForwardIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 8: _t->setShuffleIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        case 9: _t->setRepeatIcon(*reinterpret_cast< QPixmap*>(_v)); break;
        default: break;
        }
    } else if (_c == QMetaObject::ResetProperty) {
    }
#endif // QT_NO_PROPERTIES
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject IconSetter::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_IconSetter.data,
    qt_meta_data_IconSetter,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *IconSetter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *IconSetter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_IconSetter.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int IconSetter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    
#ifndef QT_NO_PROPERTIES
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::QueryPropertyDesignable) {
        _id -= 10;
    } else if (_c == QMetaObject::QueryPropertyScriptable) {
        _id -= 10;
    } else if (_c == QMetaObject::QueryPropertyStored) {
        _id -= 10;
    } else if (_c == QMetaObject::QueryPropertyEditable) {
        _id -= 10;
    } else if (_c == QMetaObject::QueryPropertyUser) {
        _id -= 10;
    }
#endif // QT_NO_PROPERTIES
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
