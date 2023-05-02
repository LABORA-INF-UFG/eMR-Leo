/****************************************************************************
** Meta object code from reading C++ file 'udpconnection.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/udpconnection.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'udpconnection.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__UdpConnection_t {
    QByteArrayData data[19];
    char stringdata0[192];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__UdpConnection_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__UdpConnection_t qt_meta_stringdata_MRLeo__UdpConnection = {
    {
QT_MOC_LITERAL(0, 0, 20), // "MRLeo::UdpConnection"
QT_MOC_LITERAL(1, 21, 13), // "dataAvailable"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 13), // "QByteArrayPtr"
QT_MOC_LITERAL(4, 50, 13), // "fileToSendUdp"
QT_MOC_LITERAL(5, 64, 7), // "session"
QT_MOC_LITERAL(6, 72, 4), // "host"
QT_MOC_LITERAL(7, 77, 4), // "port"
QT_MOC_LITERAL(8, 82, 10), // "packetsize"
QT_MOC_LITERAL(9, 93, 4), // "File"
QT_MOC_LITERAL(10, 98, 4), // "file"
QT_MOC_LITERAL(11, 103, 9), // "readyRead"
QT_MOC_LITERAL(12, 113, 13), // "setPacketSize"
QT_MOC_LITERAL(13, 127, 8), // "sendFile"
QT_MOC_LITERAL(14, 136, 16), // "sendFileIfLatest"
QT_MOC_LITERAL(15, 153, 10), // "setLogTime"
QT_MOC_LITERAL(16, 164, 6), // "enable"
QT_MOC_LITERAL(17, 171, 14), // "QElapsedTimer*"
QT_MOC_LITERAL(18, 186, 5) // "timer"

    },
    "MRLeo::UdpConnection\0dataAvailable\0\0"
    "QByteArrayPtr\0fileToSendUdp\0session\0"
    "host\0port\0packetsize\0File\0file\0readyRead\0"
    "setPacketSize\0sendFile\0sendFileIfLatest\0"
    "setLogTime\0enable\0QElapsedTimer*\0timer"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__UdpConnection[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   49,    2, 0x06 /* Public */,
       4,    5,   56,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    0,   67,    2, 0x0a /* Public */,
      12,    2,   68,    2, 0x0a /* Public */,
      13,    2,   73,    2, 0x0a /* Public */,
      14,    2,   78,    2, 0x0a /* Public */,
      15,    2,   83,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UShort, 0x80000000 | 3,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::UShort, QMetaType::Int, 0x80000000 | 9,    5,    6,    7,    8,   10,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    5,    8,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 9,    5,   10,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 9,    5,   10,
    QMetaType::Void, QMetaType::Bool, 0x80000000 | 17,   16,   18,

       0        // eod
};

void MRLeo::UdpConnection::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        UdpConnection *_t = static_cast<UdpConnection *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->dataAvailable((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2])),(*reinterpret_cast< QByteArrayPtr(*)>(_a[3]))); break;
        case 1: _t->fileToSendUdp((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< quint16(*)>(_a[3])),(*reinterpret_cast< qint32(*)>(_a[4])),(*reinterpret_cast< File(*)>(_a[5]))); break;
        case 2: _t->readyRead(); break;
        case 3: _t->setPacketSize((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< qint32(*)>(_a[2]))); break;
        case 4: _t->sendFile((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 5: _t->sendFileIfLatest((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 6: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< QElapsedTimer*(*)>(_a[2]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (UdpConnection::*_t)(QString , quint16 , QByteArrayPtr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UdpConnection::dataAvailable)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (UdpConnection::*_t)(qint32 , QString , quint16 , qint32 , File );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&UdpConnection::fileToSendUdp)) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::UdpConnection::staticMetaObject = {
    { &NetworkConnection::staticMetaObject, qt_meta_stringdata_MRLeo__UdpConnection.data,
      qt_meta_data_MRLeo__UdpConnection,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::UdpConnection::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::UdpConnection::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__UdpConnection.stringdata0))
        return static_cast<void*>(this);
    return NetworkConnection::qt_metacast(_clname);
}

int MRLeo::UdpConnection::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = NetworkConnection::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void MRLeo::UdpConnection::dataAvailable(QString _t1, quint16 _t2, QByteArrayPtr _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MRLeo::UdpConnection::fileToSendUdp(qint32 _t1, QString _t2, quint16 _t3, qint32 _t4, File _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)), const_cast<void*>(reinterpret_cast<const void*>(&_t4)), const_cast<void*>(reinterpret_cast<const void*>(&_t5)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
