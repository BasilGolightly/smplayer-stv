/****************************************************************************
** Meta object code from reading C++ file 'toolbareditor.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../toolbareditor.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'toolbareditor.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ToolbarEditor_t {
    QByteArrayData data[11];
    char stringdata0[198];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ToolbarEditor_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ToolbarEditor_t qt_meta_stringdata_ToolbarEditor = {
    {
QT_MOC_LITERAL(0, 0, 13), // "ToolbarEditor"
QT_MOC_LITERAL(1, 14, 20), // "on_up_button_clicked"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 22), // "on_down_button_clicked"
QT_MOC_LITERAL(4, 59, 23), // "on_right_button_clicked"
QT_MOC_LITERAL(5, 83, 22), // "on_left_button_clicked"
QT_MOC_LITERAL(6, 106, 27), // "on_separator_button_clicked"
QT_MOC_LITERAL(7, 134, 15), // "restoreDefaults"
QT_MOC_LITERAL(8, 150, 16), // "checkRowsAllList"
QT_MOC_LITERAL(9, 167, 10), // "currentRow"
QT_MOC_LITERAL(10, 178, 19) // "checkRowsActiveList"

    },
    "ToolbarEditor\0on_up_button_clicked\0\0"
    "on_down_button_clicked\0on_right_button_clicked\0"
    "on_left_button_clicked\0"
    "on_separator_button_clicked\0restoreDefaults\0"
    "checkRowsAllList\0currentRow\0"
    "checkRowsActiveList"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ToolbarEditor[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   54,    2, 0x09 /* Protected */,
       3,    0,   55,    2, 0x09 /* Protected */,
       4,    0,   56,    2, 0x09 /* Protected */,
       5,    0,   57,    2, 0x09 /* Protected */,
       6,    0,   58,    2, 0x09 /* Protected */,
       7,    0,   59,    2, 0x09 /* Protected */,
       8,    1,   60,    2, 0x09 /* Protected */,
      10,    1,   63,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void, QMetaType::Int,    9,

       0        // eod
};

void ToolbarEditor::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ToolbarEditor *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->on_up_button_clicked(); break;
        case 1: _t->on_down_button_clicked(); break;
        case 2: _t->on_right_button_clicked(); break;
        case 3: _t->on_left_button_clicked(); break;
        case 4: _t->on_separator_button_clicked(); break;
        case 5: _t->restoreDefaults(); break;
        case 6: _t->checkRowsAllList((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->checkRowsActiveList((*reinterpret_cast< int(*)>(_a[1]))); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ToolbarEditor::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_ToolbarEditor.data,
    qt_meta_data_ToolbarEditor,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ToolbarEditor::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ToolbarEditor::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ToolbarEditor.stringdata0))
        return static_cast<void*>(this);
    if (!strcmp(_clname, "Ui::ToolbarEditor"))
        return static_cast< Ui::ToolbarEditor*>(this);
    return QDialog::qt_metacast(_clname);
}

int ToolbarEditor::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
