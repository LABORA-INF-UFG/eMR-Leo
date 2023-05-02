/****************************************************************************
** Meta object code from reading C++ file 'udpsender.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/udpsender.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'udpsender.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__UdpSender_t {
    QByteArrayData data[12];
    char stringdata0[104];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__UdpSender_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__UdpSender_t qt_meta_stringdata_MRLeo__UdpSender = {
    {
QT_MOC_LITERAL(0, 0, 16), // "MRLeo::UdpSender"
QT_MOC_LITERAL(1, 17, 8), // "fileSent"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 16), // "sendFileIfLatest"
QT_MOC_LITERAL(4, 44, 7), // "session"
QT_MOC_LITERAL(5, 52, 4), // "File"
QT_MOC_LITERAL(6, 57, 4), // "file"
QT_MOC_LITERAL(7, 62, 11), // "sendFileUdp"
QT_MOC_LITERAL(8, 74, 4), // "host"
QT_MOC_LITERAL(9, 79, 4), // "port"
QT_MOC_LITERAL(10, 84, 10), // "packetsize"
QT_MOC_LITERAL(11, 95, 8) // "sendFile"

    },
    "MRLeo::UdpSender\0fileSent\0\0sendFileIfLatest\0"
    "session\0File\0file\0sendFileUdp\0host\0"
    "port\0packetsize\0sendFile"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__UdpSender[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    2,   35,    2, 0x0a /* Public */,
       7,    5,   40,    2, 0x08 /* Private */,
      11,    2,   51,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 5,    4,    6,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::UShort, QMetaType::Int, 0x80000000 | 5,    4,    8,    9,   10,    6,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 5,    2,    2,

       0        // eod
};

void MRLeo::UdpSender::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        UdpSender *_t = static_cast<UdpSender *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->fileSent(); break;
        case 1: _t->sendFileIfLatest((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 2: _t->sendFileUdp((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< quint16(*)>(_a[3])),(*reinterpret_cast< qint32(*)>(_a[4])),(*reinterpret_cast< File(*)>(_a[5]))); break;
        case 3: _t->sendFile((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (UdpSender::*_t)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UdpSender::fileSent)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::UdpSender::staticMetaObject = {
    { &NetworkConnection::staticMetaObject, qt_meta_stringdata_MRLeo__UdpSender.data,
      qt_meta_data_MRLeo__UdpSender,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::UdpSender::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::UdpSender::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__UdpSender.stringdata0))
        return static_cast<void*>(this);
    return NetworkConnection::qt_metacast(_clname);
}

int MRLeo::UdpSender::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = NetworkConnection::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void MRLeo::UdpSender::fileSent()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
