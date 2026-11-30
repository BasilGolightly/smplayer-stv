/****************************************************************************
** Meta object code from reading C++ file 'osclient.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../findsubtitles/osclient.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'osclient.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_OSClient_t {
    QByteArrayData data[15];
    char stringdata0[153];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_OSClient_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_OSClient_t qt_meta_stringdata_OSClient = {
    {
QT_MOC_LITERAL(0, 0, 8), // "OSClient"
QT_MOC_LITERAL(1, 9, 10), // "connecting"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 8), // "loggedIn"
QT_MOC_LITERAL(4, 30, 11), // "loginFailed"
QT_MOC_LITERAL(5, 42, 14), // "searchFinished"
QT_MOC_LITERAL(6, 57, 12), // "searchFailed"
QT_MOC_LITERAL(7, 70, 21), // "getDownloadLinkFailed"
QT_MOC_LITERAL(8, 92, 10), // "errorFound"
QT_MOC_LITERAL(9, 103, 6), // "search"
QT_MOC_LITERAL(10, 110, 4), // "hash"
QT_MOC_LITERAL(11, 115, 9), // "file_size"
QT_MOC_LITERAL(12, 125, 11), // "search_term"
QT_MOC_LITERAL(13, 137, 9), // "languages"
QT_MOC_LITERAL(14, 147, 5) // "login"

    },
    "OSClient\0connecting\0\0loggedIn\0loginFailed\0"
    "searchFinished\0searchFailed\0"
    "getDownloadLinkFailed\0errorFound\0"
    "search\0hash\0file_size\0search_term\0"
    "languages\0login"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_OSClient[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       7,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   69,    2, 0x06 /* Public */,
       3,    0,   70,    2, 0x06 /* Public */,
       4,    0,   71,    2, 0x06 /* Public */,
       5,    0,   72,    2, 0x06 /* Public */,
       6,    0,   73,    2, 0x06 /* Public */,
       7,    0,   74,    2, 0x06 /* Public */,
       8,    2,   75,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    4,   80,    2, 0x0a /* Public */,
       9,    3,   89,    2, 0x2a /* Public | MethodCloned */,
       9,    2,   96,    2, 0x2a /* Public | MethodCloned */,
      14,    0,  101,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    2,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::LongLong, QMetaType::QString, QMetaType::QString,   10,   11,   12,   13,
    QMetaType::Void, QMetaType::QString, QMetaType::LongLong, QMetaType::QString,   10,   11,   12,
    QMetaType::Void, QMetaType::QString, QMetaType::LongLong,   10,   11,
    QMetaType::Void,

       0        // eod
};

void OSClient::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<OSClient *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->connecting(); break;
        case 1: _t->loggedIn(); break;
        case 2: _t->loginFailed(); break;
        case 3: _t->searchFinished(); break;
        case 4: _t->searchFailed(); break;
        case 5: _t->getDownloadLinkFailed(); break;
        case 6: _t->errorFound((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< const QString(*)>(_a[2]))); break;
        case 7: _t->search((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4]))); break;
        case 8: _t->search((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3]))); break;
        case 9: _t->search((*reinterpret_cast< const QString(*)>(_a[1])),(*reinterpret_cast< qint64(*)>(_a[2]))); break;
        case 10: _t->login(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::connecting)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::loggedIn)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::loginFailed)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::searchFinished)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::searchFailed)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (OSClient::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::getDownloadLinkFailed)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (OSClient::*)(int , const QString & );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&OSClient::errorFound)) {
                *result = 6;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject OSClient::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_meta_stringdata_OSClient.data,
    qt_meta_data_OSClient,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *OSClient::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *OSClient::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_OSClient.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int OSClient::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void OSClient::connecting()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void OSClient::loggedIn()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void OSClient::loginFailed()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void OSClient::searchFinished()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void OSClient::searchFailed()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void OSClient::getDownloadLinkFailed()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void OSClient::errorFound(int _t1, const QString & _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
