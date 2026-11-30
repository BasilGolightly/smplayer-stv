/****************************************************************************
** Meta object code from reading C++ file 'mpvprocess.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../mpvprocess.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mpvprocess.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MPVProcess_t {
    QByteArrayData data[13];
    char stringdata0[166];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MPVProcess_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MPVProcess_t qt_meta_stringdata_MPVProcess = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MPVProcess"
QT_MOC_LITERAL(1, 11, 9), // "parseLine"
QT_MOC_LITERAL(2, 21, 0), // ""
QT_MOC_LITERAL(3, 22, 2), // "ba"
QT_MOC_LITERAL(4, 25, 15), // "processFinished"
QT_MOC_LITERAL(5, 41, 8), // "exitCode"
QT_MOC_LITERAL(6, 50, 20), // "QProcess::ExitStatus"
QT_MOC_LITERAL(7, 71, 10), // "exitStatus"
QT_MOC_LITERAL(8, 82, 8), // "gotError"
QT_MOC_LITERAL(9, 91, 22), // "QProcess::ProcessError"
QT_MOC_LITERAL(10, 114, 18), // "requestChapterInfo"
QT_MOC_LITERAL(11, 133, 15), // "socketReadyRead"
QT_MOC_LITERAL(12, 149, 16) // "displayInfoOnOSD"

    },
    "MPVProcess\0parseLine\0\0ba\0processFinished\0"
    "exitCode\0QProcess::ExitStatus\0exitStatus\0"
    "gotError\0QProcess::ProcessError\0"
    "requestChapterInfo\0socketReadyRead\0"
    "displayInfoOnOSD"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MPVProcess[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    1,   44,    2, 0x09 /* Protected */,
       4,    2,   47,    2, 0x09 /* Protected */,
       8,    1,   52,    2, 0x09 /* Protected */,
      10,    0,   55,    2, 0x09 /* Protected */,
      11,    0,   56,    2, 0x09 /* Protected */,
      12,    0,   57,    2, 0x09 /* Protected */,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 6,    5,    7,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MPVProcess::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MPVProcess *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->parseLine((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 1: _t->processFinished((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QProcess::ExitStatus(*)>(_a[2]))); break;
        case 2: _t->gotError((*reinterpret_cast< QProcess::ProcessError(*)>(_a[1]))); break;
        case 3: _t->requestChapterInfo(); break;
        case 4: _t->socketReadyRead(); break;
        case 5: _t->displayInfoOnOSD(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MPVProcess::staticMetaObject = { {
    QMetaObject::SuperData::link<PlayerProcess::staticMetaObject>(),
    qt_meta_stringdata_MPVProcess.data,
    qt_meta_data_MPVProcess,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MPVProcess::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MPVProcess::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MPVProcess.stringdata0))
        return static_cast<void*>(this);
    return PlayerProcess::qt_metacast(_clname);
}

int MPVProcess::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = PlayerProcess::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
