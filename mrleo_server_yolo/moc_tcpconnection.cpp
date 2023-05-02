/****************************************************************************
** Meta object code from reading C++ file 'tcpconnection.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/tcpconnection.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tcpconnection.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__TcpConnection_t {
    QByteArrayData data[18];
    char stringdata0[209];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__TcpConnection_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__TcpConnection_t qt_meta_stringdata_MRLeo__TcpConnection = {
    {
QT_MOC_LITERAL(0, 0, 20), // "MRLeo::TcpConnection"
QT_MOC_LITERAL(1, 21, 11), // "sendFileNow"
QT_MOC_LITERAL(2, 33, 0), // ""
QT_MOC_LITERAL(3, 34, 7), // "session"
QT_MOC_LITERAL(4, 42, 23), // "NetworkConnection::File"
QT_MOC_LITERAL(5, 66, 4), // "file"
QT_MOC_LITERAL(6, 71, 13), // "dataAvailable"
QT_MOC_LITERAL(7, 85, 13), // "QByteArrayPtr"
QT_MOC_LITERAL(8, 99, 13), // "newConnection"
QT_MOC_LITERAL(9, 113, 8), // "sendFile"
QT_MOC_LITERAL(10, 122, 9), // "sessionId"
QT_MOC_LITERAL(11, 132, 16), // "sendFileIfLatest"
QT_MOC_LITERAL(12, 149, 4), // "File"
QT_MOC_LITERAL(13, 154, 18), // "socketDisconnected"
QT_MOC_LITERAL(14, 173, 11), // "QTcpSocket*"
QT_MOC_LITERAL(15, 185, 6), // "client"
QT_MOC_LITERAL(16, 192, 9), // "readyRead"
QT_MOC_LITERAL(17, 202, 6) // "socket"

    },
    "MRLeo::TcpConnection\0sendFileNow\0\0"
    "session\0NetworkConnection::File\0file\0"
    "dataAvailable\0QByteArrayPtr\0newConnection\0"
    "sendFile\0sessionId\0sendFileIfLatest\0"
    "File\0socketDisconnected\0QTcpSocket*\0"
    "client\0readyRead\0socket"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__TcpConnection[] = {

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
       1,    2,   49,    2, 0x06 /* Public */,
       6,    2,   54,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       8,    0,   59,    2, 0x0a /* Public */,
       9,    2,   60,    2, 0x0a /* Public */,
      11,    2,   65,    2, 0x0a /* Public */,
      13,    1,   70,    2, 0x08 /* Private */,
      16,    1,   73,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    3,    5,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 7,    2,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,   10,    5,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 12,    3,    5,
    QMetaType::Void, 0x80000000 | 14,   15,
    QMetaType::Void, 0x80000000 | 14,   17,

       0        // eod
};

void MRLeo::TcpConnection::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        TcpConnection *_t = static_cast<TcpConnection *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sendFileNow((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< NetworkConnection::File(*)>(_a[2]))); break;
        case 1: _t->dataAvailable((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< QByteArrayPtr(*)>(_a[2]))); break;
        case 2: _t->newConnection(); break;
        case 3: _t->sendFile((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< NetworkConnection::File(*)>(_a[2]))); break;
        case 4: _t->sendFileIfLatest((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 5: _t->socketDisconnected((*reinterpret_cast< QTcpSocket*(*)>(_a[1]))); break;
        case 6: _t->readyRead((*reinterpret_cast< QTcpSocket*(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (TcpConnection::*_t)(qint32 , NetworkConnection::File );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpConnection::sendFileNow)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (TcpConnection::*_t)(qint32 , QByteArrayPtr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TcpConnection::dataAvailable)) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::TcpConnection::staticMetaObject = {
    { &NetworkConnection::staticMetaObject, qt_meta_stringdata_MRLeo__TcpConnection.data,
      qt_meta_data_MRLeo__TcpConnection,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::TcpConnection::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::TcpConnection::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__TcpConnection.stringdata0))
        return static_cast<void*>(this);
    return NetworkConnection::qt_metacast(_clname);
}

int MRLeo::TcpConnection::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void MRLeo::TcpConnection::sendFileNow(qint32 _t1, NetworkConnection::File _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MRLeo::TcpConnection::dataAvailable(qint32 _t1, QByteArrayPtr _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
