/****************************************************************************
** Meta object code from reading C++ file 'defaultgui.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../defaultgui.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'defaultgui.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_DefaultGui_t {
    QByteArrayData data[24];
    char stringdata0[285];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_DefaultGui_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_DefaultGui_t qt_meta_stringdata_DefaultGui = {
    {
QT_MOC_LITERAL(0, 0, 10), // "DefaultGui"
QT_MOC_LITERAL(1, 11, 13), // "updateWidgets"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 11), // "displayTime"
QT_MOC_LITERAL(4, 38, 3), // "sec"
QT_MOC_LITERAL(5, 42, 12), // "displayFrame"
QT_MOC_LITERAL(6, 55, 5), // "frame"
QT_MOC_LITERAL(7, 61, 16), // "displayABSection"
QT_MOC_LITERAL(8, 78, 6), // "secs_a"
QT_MOC_LITERAL(9, 85, 6), // "secs_b"
QT_MOC_LITERAL(10, 92, 16), // "displayVideoInfo"
QT_MOC_LITERAL(11, 109, 5), // "width"
QT_MOC_LITERAL(12, 115, 6), // "height"
QT_MOC_LITERAL(13, 122, 3), // "fps"
QT_MOC_LITERAL(14, 126, 18), // "displayBitrateInfo"
QT_MOC_LITERAL(15, 145, 8), // "vbitrate"
QT_MOC_LITERAL(16, 154, 8), // "abitrate"
QT_MOC_LITERAL(17, 163, 16), // "checkCompactMode"
QT_MOC_LITERAL(18, 180, 22), // "enableActionsOnPlaying"
QT_MOC_LITERAL(19, 203, 20), // "disableActionsOnStop"
QT_MOC_LITERAL(20, 224, 16), // "togglePlayAction"
QT_MOC_LITERAL(21, 241, 11), // "Core::State"
QT_MOC_LITERAL(22, 253, 5), // "state"
QT_MOC_LITERAL(23, 259, 25) // "adjustFloatingControlSize"

    },
    "DefaultGui\0updateWidgets\0\0displayTime\0"
    "sec\0displayFrame\0frame\0displayABSection\0"
    "secs_a\0secs_b\0displayVideoInfo\0width\0"
    "height\0fps\0displayBitrateInfo\0vbitrate\0"
    "abitrate\0checkCompactMode\0"
    "enableActionsOnPlaying\0disableActionsOnStop\0"
    "togglePlayAction\0Core::State\0state\0"
    "adjustFloatingControlSize"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_DefaultGui[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   69,    2, 0x09 /* Protected */,
       3,    1,   70,    2, 0x09 /* Protected */,
       5,    1,   73,    2, 0x09 /* Protected */,
       7,    2,   76,    2, 0x09 /* Protected */,
      10,    3,   81,    2, 0x09 /* Protected */,
      14,    2,   88,    2, 0x09 /* Protected */,
      17,    0,   93,    2, 0x09 /* Protected */,
      18,    0,   94,    2, 0x09 /* Protected */,
      19,    0,   95,    2, 0x09 /* Protected */,
      20,    1,   96,    2, 0x09 /* Protected */,
      23,    0,   99,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Double,    4,
    QMetaType::Void, QMetaType::Int,    6,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    8,    9,
    QMetaType::Void, QMetaType::Int, QMetaType::Int, QMetaType::Double,   11,   12,   13,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   15,   16,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 21,   22,
    QMetaType::Void,

       0        // eod
};

void DefaultGui::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<DefaultGui *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->updateWidgets(); break;
        case 1: _t->displayTime((*reinterpret_cast< double(*)>(_a[1]))); break;
        case 2: _t->displayFrame((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 3: _t->displayABSection((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 4: _t->displayVideoInfo((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< double(*)>(_a[3]))); break;
        case 5: _t->displayBitrateInfo((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->checkCompactMode(); break;
        case 7: _t->enableActionsOnPlaying(); break;
        case 8: _t->disableActionsOnStop(); break;
        case 9: _t->togglePlayAction((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 10: _t->adjustFloatingControlSize(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject DefaultGui::staticMetaObject = { {
    QMetaObject::SuperData::link<BaseGuiPlus::staticMetaObject>(),
    qt_meta_stringdata_DefaultGui.data,
    qt_meta_data_DefaultGui,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *DefaultGui::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DefaultGui::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_DefaultGui.stringdata0))
        return static_cast<void*>(this);
    return BaseGuiPlus::qt_metacast(_clname);
}

int DefaultGui::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = BaseGuiPlus::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
