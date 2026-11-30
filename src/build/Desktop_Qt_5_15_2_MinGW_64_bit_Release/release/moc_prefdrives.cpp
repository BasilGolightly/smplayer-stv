/****************************************************************************
** Meta object code from reading C++ file 'prefdrives.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../prefdrives.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'prefdrives.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_PrefDrives_t {
    QByteArrayData data[6];
    char stringdata0[107];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_PrefDrives_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_PrefDrives_t qt_meta_stringdata_PrefDrives = {
    {
QT_MOC_LITERAL(0, 0, 10), // "PrefDrives"
QT_MOC_LITERAL(1, 11, 30), // "on_check_drives_button_clicked"
QT_MOC_LITERAL(2, 42, 0), // ""
QT_MOC_LITERAL(3, 43, 20), // "on_cd_button_clicked"
QT_MOC_LITERAL(4, 64, 21), // "on_dvd_button_clicked"
QT_MOC_LITERAL(5, 86, 20) // "on_br_button_clicked"

    },
    "PrefDrives\0on_check_drives_button_clicked\0"
    "\0on_cd_button_clicked\0on_dvd_button_clicked\0"
    "on_br_button_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_PrefDrives[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x09 /* Protected */,
       3,    0,   35,    2, 0x09 /* Protected */,
       4,    0,   36,    2, 0x09 /* Protected */,
       5,    0,   37,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void PrefDrives::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<PrefDrives *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_check_drives_button_clicked(); break;
        case 1: _t->on_cd_button_clicked(); break;
        case 2: _t->on_dvd_button_clicked(); break;
        case 3: _t->on_br_button_clicked(); break;
        default: ;
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject PrefDrives::staticMetaObject = { {
    QMetaObject::SuperData::link<PrefWidget::staticMetaObject>(),
    qt_meta_stringdata_PrefDrives.data,
    qt_meta_data_PrefDrives,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *PrefDrives::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PrefDrives::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_PrefDrives.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "Ui::PrefDrives"))
        return static_cast< Ui::PrefDrives*>(this);
    return PrefWidget::qt_metacast(_clname);
}

int PrefDrives::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = PrefWidget::qt_metacall(_c, _id, _a);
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
