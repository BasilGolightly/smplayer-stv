/****************************************************************************
** Meta object code from reading C++ file 'subchooserdialog.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../findsubtitles/subchooserdialog.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'subchooserdialog.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SubChooserDialog_t {
    QByteArrayData data[8];
    char stringdata0[107];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SubChooserDialog_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SubChooserDialog_t qt_meta_stringdata_SubChooserDialog = {
    {
QT_MOC_LITERAL(0, 0, 16), // "SubChooserDialog"
QT_MOC_LITERAL(1, 17, 16), // "selectAllClicked"
QT_MOC_LITERAL(2, 34, 0), // ""
QT_MOC_LITERAL(3, 35, 17), // "selectNoneClicked"
QT_MOC_LITERAL(4, 53, 15), // "listItemClicked"
QT_MOC_LITERAL(5, 69, 16), // "QListWidgetItem*"
QT_MOC_LITERAL(6, 86, 4), // "item"
QT_MOC_LITERAL(7, 91, 15) // "listItemPressed"

    },
    "SubChooserDialog\0selectAllClicked\0\0"
    "selectNoneClicked\0listItemClicked\0"
    "QListWidgetItem*\0item\0listItemPressed"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SubChooserDialog[] = {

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
       1,    1,   34,    2, 0x09 /* Protected */,
       3,    1,   37,    2, 0x09 /* Protected */,
       4,    1,   40,    2, 0x09 /* Protected */,
       7,    1,   43,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void, 0x80000000 | 5,    6,

       0        // eod
};

void SubChooserDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SubChooserDialog *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->selectAllClicked((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->selectNoneClicked((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 2: _t->listItemClicked((*reinterpret_cast< QListWidgetItem*(*)>(_a[1]))); break;
        case 3: _t->listItemPressed((*reinterpret_cast< QListWidgetItem*(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SubChooserDialog::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_SubChooserDialog.data,
    qt_meta_data_SubChooserDialog,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SubChooserDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SubChooserDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SubChooserDialog.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "Ui::SubChooserDialog"))
        return static_cast< Ui::SubChooserDialog*>(this);
    return QDialog::qt_metacast(_clname);
}

int SubChooserDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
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
