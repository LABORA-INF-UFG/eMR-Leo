/****************************************************************************
** Meta object code from reading C++ file 'mockclient.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/mockclient.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mockclient.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__MockClient_t {
    QByteArrayData data[10];
    char stringdata0[85];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__MockClient_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__MockClient_t qt_meta_stringdata_MRLeo__MockClient = {
    {
QT_MOC_LITERAL(0, 0, 17), // "MRLeo::MockClient"
QT_MOC_LITERAL(1, 18, 11), // "startSignal"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 5), // "delay"
QT_MOC_LITERAL(4, 37, 3), // "fps"
QT_MOC_LITERAL(5, 41, 6), // "repeat"
QT_MOC_LITERAL(6, 48, 6), // "webcam"
QT_MOC_LITERAL(7, 55, 4), // "path"
QT_MOC_LITERAL(8, 60, 12), // "sendCommands"
QT_MOC_LITERAL(9, 73, 11) // "startThread"

    },
    "MRLeo::MockClient\0startSignal\0\0delay\0"
    "fps\0repeat\0webcam\0path\0sendCommands\0"
    "startThread"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__MockClient[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    6,   24,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    6,   37,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::ULong, QMetaType::Int, QMetaType::Bool, QMetaType::Bool, QMetaType::QString, QMetaType::Bool,    3,    4,    5,    6,    7,    8,

 // slots: parameters
    QMetaType::Void, QMetaType::ULong, QMetaType::Int, QMetaType::Bool, QMetaType::Bool, QMetaType::QString, QMetaType::Bool,    3,    4,    5,    6,    7,    8,

       0        // eod
};

void MRLeo::MockClient::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        MockClient *_t = static_cast<MockClient *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->startSignal((*reinterpret_cast< ulong(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< bool(*)>(_a[6]))); break;
        case 1: _t->startThread((*reinterpret_cast< ulong(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3])),(*reinterpret_cast< bool(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< bool(*)>(_a[6]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (MockClient::*_t)(unsigned long , int , bool , bool , QString , bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MockClient::startSignal)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::MockClient::staticMetaObject = {
    { &NetworkConnection::staticMetaObject, qt_meta_stringdata_MRLeo__MockClient.data,
      qt_meta_data_MRLeo__MockClient,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::MockClient::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::MockClient::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__MockClient.stringdata0))
        return static_cast<void*>(this);
    return NetworkConnection::qt_metacast(_clname);
}

int MRLeo::MockClient::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = NetworkConnection::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 2;
    }
    return _id;
}

// SIGNAL 0
void MRLeo::MockClient::startSignal(unsigned long _t1, int _t2, bool _t3, bool _t4, QString _t5, bool _t6)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)), const_cast<void*>(reinterpret_cast<const void*>(&_t4)), const_cast<void*>(reinterpret_cast<const void*>(&_t5)), const_cast<void*>(reinterpret_cast<const void*>(&_t6)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
