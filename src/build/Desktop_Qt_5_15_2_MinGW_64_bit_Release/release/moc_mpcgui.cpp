/****************************************************************************
** Meta object code from reading C++ file 'mpcgui.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../mpcgui/mpcgui.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mpcgui.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MpcGui_t {
    QByteArrayData data[16];
    char stringdata0[210];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MpcGui_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MpcGui_t qt_meta_stringdata_MpcGui = {
    {
QT_MOC_LITERAL(0, 0, 6), // "MpcGui"
QT_MOC_LITERAL(1, 7, 14), // "muteIconChange"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 1), // "b"
QT_MOC_LITERAL(4, 25, 10), // "iconChange"
QT_MOC_LITERAL(5, 36, 11), // "Core::State"
QT_MOC_LITERAL(6, 48, 5), // "state"
QT_MOC_LITERAL(7, 54, 19), // "updateAudioChannels"
QT_MOC_LITERAL(8, 74, 12), // "displayFrame"
QT_MOC_LITERAL(9, 87, 5), // "frame"
QT_MOC_LITERAL(10, 93, 22), // "showFullscreenControls"
QT_MOC_LITERAL(11, 116, 22), // "hideFullscreenControls"
QT_MOC_LITERAL(12, 139, 12), // "setJumpTexts"
QT_MOC_LITERAL(13, 152, 13), // "updateWidgets"
QT_MOC_LITERAL(14, 166, 22), // "enableActionsOnPlaying"
QT_MOC_LITERAL(15, 189, 20) // "disableActionsOnStop"

    },
    "MpcGui\0muteIconChange\0\0b\0iconChange\0"
    "Core::State\0state\0updateAudioChannels\0"
    "displayFrame\0frame\0showFullscreenControls\0"
    "hideFullscreenControls\0setJumpTexts\0"
    "updateWidgets\0enableActionsOnPlaying\0"
    "disableActionsOnStop"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MpcGui[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   64,    2, 0x09 /* Protected */,
       4,    1,   67,    2, 0x09 /* Protected */,
       7,    0,   70,    2, 0x09 /* Protected */,
       8,    1,   71,    2, 0x09 /* Protected */,
      10,    0,   74,    2, 0x09 /* Protected */,
      11,    0,   75,    2, 0x09 /* Protected */,
      12,    0,   76,    2, 0x09 /* Protected */,
      13,    0,   77,    2, 0x09 /* Protected */,
      14,    0,   78,    2, 0x09 /* Protected */,
      15,    0,   79,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,    3,
    QMetaType::Void, 0x80000000 | 5,    6,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MpcGui::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MpcGui *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->muteIconChange((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 1: _t->iconChange((*reinterpret_cast< Core::State(*)>(_a[1]))); break;
        case 2: _t->updateAudioChannels(); break;
        case 3: _t->displayFrame((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->showFullscreenControls(); break;
        case 5: _t->hideFullscreenControls(); break;
        case 6: _t->setJumpTexts(); break;
        case 7: _t->updateWidgets(); break;
        case 8: _t->enableActionsOnPlaying(); break;
        case 9: _t->disableActionsOnStop(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MpcGui::staticMetaObject = { {
    QMetaObject::SuperData::link<BaseGuiPlus::staticMetaObject>(),
    qt_meta_stringdata_MpcGui.data,
    qt_meta_data_MpcGui,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MpcGui::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MpcGui::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MpcGui.stringdata0))
        return static_cast<void*>(this);
    return BaseGuiPlus::qt_metacast(_clname);
}

int MpcGui::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = BaseGuiPlus::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 10)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 10;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 10)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 10;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
