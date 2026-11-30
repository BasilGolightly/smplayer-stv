/****************************************************************************
** Meta object code from reading C++ file 'updatechecker.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../updatechecker.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'updatechecker.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_UpdateChecker_t {
    QByteArrayData data[14];
    char stringdata0[200];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_UpdateChecker_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_UpdateChecker_t qt_meta_stringdata_UpdateChecker = {
    {
QT_MOC_LITERAL(0, 0, 13), // "UpdateChecker"
QT_MOC_LITERAL(1, 14, 15), // "newVersionFound"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 11), // "new_version"
QT_MOC_LITERAL(4, 43, 17), // "noNewVersionFound"
QT_MOC_LITERAL(5, 61, 7), // "version"
QT_MOC_LITERAL(6, 69, 12), // "errorOcurred"
QT_MOC_LITERAL(7, 82, 12), // "error_number"
QT_MOC_LITERAL(8, 95, 9), // "error_str"
QT_MOC_LITERAL(9, 105, 8), // "gotReply"
QT_MOC_LITERAL(10, 114, 23), // "gotReplyFromUserRequest"
QT_MOC_LITERAL(11, 138, 25), // "reportNewVersionAvailable"
QT_MOC_LITERAL(12, 164, 23), // "reportNoNewVersionFound"
QT_MOC_LITERAL(13, 188, 11) // "reportError"

    },
    "UpdateChecker\0newVersionFound\0\0"
    "new_version\0noNewVersionFound\0version\0"
    "errorOcurred\0error_number\0error_str\0"
    "gotReply\0gotReplyFromUserRequest\0"
    "reportNewVersionAvailable\0"
    "reportNoNewVersionFound\0reportError"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_UpdateChecker[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       8,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   54,    2, 0x06 /* Public */,
       4,    1,   57,    2, 0x06 /* Public */,
       6,    2,   60,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   65,    2, 0x09 /* Protected */,
      10,    0,   66,    2, 0x09 /* Protected */,
      11,    1,   67,    2, 0x09 /* Protected */,
      12,    1,   70,    2, 0x09 /* Protected */,
      13,    2,   73,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString,    3,
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    7,    8,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,

       0        // eod
};

void UpdateChecker::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<UpdateChecker *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->newVersionFound((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 1: _t->noNewVersionFound((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 2: _t->errorOcurred((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 3: _t->gotReply(); break;
        case 4: _t->gotReplyFromUserRequest(); break;
        case 5: _t->reportNewVersionAvailable((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->reportNoNewVersionFound((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 7: _t->reportError((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (UpdateChecker::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateChecker::newVersionFound)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (UpdateChecker::*)(const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateChecker::noNewVersionFound)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (UpdateChecker::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UpdateChecker::errorOcurred)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject UpdateChecker::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_UpdateChecker.data,
    qt_meta_data_UpdateChecker,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *UpdateChecker::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *UpdateChecker::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_UpdateChecker.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int UpdateChecker::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void UpdateChecker::newVersionFound(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void UpdateChecker::noNewVersionFound(const QString & _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void UpdateChecker::errorOcurred(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
