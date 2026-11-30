/****************************************************************************
** Meta object code from reading C++ file 'prefgeneral.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../prefgeneral.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'prefgeneral.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_PrefGeneral_t {
    QByteArrayData data[5];
    char stringdata0[68];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_PrefGeneral_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_PrefGeneral_t qt_meta_stringdata_PrefGeneral = {
    {
QT_MOC_LITERAL(0, 0, 11), // "PrefGeneral"
QT_MOC_LITERAL(1, 12, 20), // "player_combo_changed"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 16), // "vo_combo_changed"
QT_MOC_LITERAL(4, 51, 16) // "ao_combo_changed"

    },
    "PrefGeneral\0player_combo_changed\0\0"
    "vo_combo_changed\0ao_combo_changed"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_PrefGeneral[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   29,    2, 0x09 /* Protected */,
       3,    1,   32,    2, 0x09 /* Protected */,
       4,    1,   35,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,

       0        // eod
};

void PrefGeneral::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<PrefGeneral *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->player_combo_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->vo_combo_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->ao_combo_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject PrefGeneral::staticMetaObject = { {
    QMetaObject::SuperData::link<PrefWidget::staticMetaObject>(),
    qt_meta_stringdata_PrefGeneral.data,
    qt_meta_data_PrefGeneral,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *PrefGeneral::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PrefGeneral::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_PrefGeneral.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "Ui::PrefGeneral"))
        return static_cast< Ui::PrefGeneral*>(this);
    return PrefWidget::qt_metacast(_clname);
}

int PrefGeneral::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = PrefWidget::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
