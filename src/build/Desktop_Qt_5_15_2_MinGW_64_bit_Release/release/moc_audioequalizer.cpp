/****************************************************************************
** Meta object code from reading C++ file 'audioequalizer.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.15.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../audioequalizer.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'audioequalizer.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.15.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_AudioEqualizer_t {
    QByteArrayData data[14];
    char stringdata0[173];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_AudioEqualizer_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_AudioEqualizer_t qt_meta_stringdata_AudioEqualizer = {
    {
QT_MOC_LITERAL(0, 0, 14), // "AudioEqualizer"
QT_MOC_LITERAL(1, 15, 17), // "visibilityChanged"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 12), // "applyClicked"
QT_MOC_LITERAL(4, 47, 18), // "AudioEqualizerList"
QT_MOC_LITERAL(5, 66, 10), // "new_values"
QT_MOC_LITERAL(6, 77, 13), // "valuesChanged"
QT_MOC_LITERAL(7, 91, 6), // "values"
QT_MOC_LITERAL(8, 98, 5), // "reset"
QT_MOC_LITERAL(9, 104, 11), // "setDefaults"
QT_MOC_LITERAL(10, 116, 18), // "applyButtonClicked"
QT_MOC_LITERAL(11, 135, 13), // "presetChanged"
QT_MOC_LITERAL(12, 149, 5), // "index"
QT_MOC_LITERAL(13, 155, 17) // "updatePresetCombo"

    },
    "AudioEqualizer\0visibilityChanged\0\0"
    "applyClicked\0AudioEqualizerList\0"
    "new_values\0valuesChanged\0values\0reset\0"
    "setDefaults\0applyButtonClicked\0"
    "presetChanged\0index\0updatePresetCombo"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_AudioEqualizer[] = {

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
       1,    0,   54,    2, 0x06 /* Public */,
       3,    1,   55,    2, 0x06 /* Public */,
       6,    1,   58,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       8,    0,   61,    2, 0x0a /* Public */,
       9,    0,   62,    2, 0x0a /* Public */,
      10,    0,   63,    2, 0x09 /* Protected */,
      11,    1,   64,    2, 0x09 /* Protected */,
      13,    0,   67,    2, 0x09 /* Protected */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    5,
    QMetaType::Void, 0x80000000 | 4,    7,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   12,
    QMetaType::Void,

       0        // eod
};

void AudioEqualizer::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<AudioEqualizer *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->visibilityChanged(); break;
        case 1: _t->applyClicked((*reinterpret_cast< AudioEqualizerList(*)>(_a[1]))); break;
        case 2: _t->valuesChanged((*reinterpret_cast< AudioEqualizerList(*)>(_a[1]))); break;
        case 3: _t->reset(); break;
        case 4: _t->setDefaults(); break;
        case 5: _t->applyButtonClicked(); break;
        case 6: _t->presetChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->updatePresetCombo(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (AudioEqualizer::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AudioEqualizer::visibilityChanged)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (AudioEqualizer::*)(AudioEqualizerList );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AudioEqualizer::applyClicked)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (AudioEqualizer::*)(AudioEqualizerList );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&AudioEqualizer::valuesChanged)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject AudioEqualizer::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_AudioEqualizer.data,
    qt_meta_data_AudioEqualizer,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *AudioEqualizer::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AudioEqualizer::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_AudioEqualizer.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int AudioEqualizer::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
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
void AudioEqualizer::visibilityChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void AudioEqualizer::applyClicked(AudioEqualizerList _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void AudioEqualizer::valuesChanged(AudioEqualizerList _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
