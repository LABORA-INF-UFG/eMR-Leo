/****************************************************************************
** Meta object code from reading C++ file 'networkconnection.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/networkconnection.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'networkconnection.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__NetworkConnection_t {
    QByteArrayData data[24];
    char stringdata0[252];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__NetworkConnection_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__NetworkConnection_t qt_meta_stringdata_MRLeo__NetworkConnection = {
    {
QT_MOC_LITERAL(0, 0, 24), // "MRLeo::NetworkConnection"
QT_MOC_LITERAL(1, 25, 9), // "fileReady"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 7), // "session"
QT_MOC_LITERAL(4, 44, 4), // "File"
QT_MOC_LITERAL(5, 49, 4), // "file"
QT_MOC_LITERAL(6, 54, 8), // "matReady"
QT_MOC_LITERAL(7, 63, 7), // "frameid"
QT_MOC_LITERAL(8, 71, 8), // "cvMatPtr"
QT_MOC_LITERAL(9, 80, 5), // "image"
QT_MOC_LITERAL(10, 86, 10), // "newSession"
QT_MOC_LITERAL(11, 97, 4), // "host"
QT_MOC_LITERAL(12, 102, 4), // "port"
QT_MOC_LITERAL(13, 107, 16), // "sessionDestroyed"
QT_MOC_LITERAL(14, 124, 16), // "sendFileIfLatest"
QT_MOC_LITERAL(15, 141, 8), // "sendFile"
QT_MOC_LITERAL(16, 150, 23), // "setSendImagesForSession"
QT_MOC_LITERAL(17, 174, 9), // "sessionId"
QT_MOC_LITERAL(18, 184, 7), // "enabled"
QT_MOC_LITERAL(19, 192, 20), // "sendImagesForSession"
QT_MOC_LITERAL(20, 213, 10), // "setLogTime"
QT_MOC_LITERAL(21, 224, 6), // "enable"
QT_MOC_LITERAL(22, 231, 14), // "QElapsedTimer*"
QT_MOC_LITERAL(23, 246, 5) // "timer"

    },
    "MRLeo::NetworkConnection\0fileReady\0\0"
    "session\0File\0file\0matReady\0frameid\0"
    "cvMatPtr\0image\0newSession\0host\0port\0"
    "sessionDestroyed\0sendFileIfLatest\0"
    "sendFile\0setSendImagesForSession\0"
    "sessionId\0enabled\0sendImagesForSession\0"
    "setLogTime\0enable\0QElapsedTimer*\0timer"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__NetworkConnection[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      10,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       4,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   64,    2, 0x06 /* Public */,
       6,    3,   69,    2, 0x06 /* Public */,
      10,    3,   76,    2, 0x06 /* Public */,
      13,    1,   83,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      14,    2,   86,    2, 0x0a /* Public */,
      15,    2,   91,    2, 0x0a /* Public */,
      16,    2,   96,    2, 0x0a /* Public */,
      19,    1,  101,    2, 0x0a /* Public */,
      20,    2,  104,    2, 0x0a /* Public */,
      20,    1,  109,    2, 0x2a /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    3,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::UInt, 0x80000000 | 8,    3,    7,    9,
    QMetaType::Void, QMetaType::Int, QMetaType::QString, QMetaType::UShort,    3,   11,   12,
    QMetaType::Void, QMetaType::Int,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    2,    2,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Bool,   17,   18,
    QMetaType::Bool, QMetaType::Int,   17,
    QMetaType::Void, QMetaType::Bool, 0x80000000 | 22,   21,   23,
    QMetaType::Void, QMetaType::Bool,   21,

       0        // eod
};

void MRLeo::NetworkConnection::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        NetworkConnection *_t = static_cast<NetworkConnection *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->fileReady((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 1: _t->matReady((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< quint32(*)>(_a[2])),(*reinterpret_cast< cvMatPtr(*)>(_a[3]))); break;
        case 2: _t->newSession((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< quint16(*)>(_a[3]))); break;
        case 3: _t->sessionDestroyed((*reinterpret_cast< qint32(*)>(_a[1]))); break;
        case 4: _t->sendFileIfLatest((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 5: _t->sendFile((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< File(*)>(_a[2]))); break;
        case 6: _t->setSendImagesForSession((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 7: { bool _r = _t->sendImagesForSession((*reinterpret_cast< qint32(*)>(_a[1])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 8: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< QElapsedTimer*(*)>(_a[2]))); break;
        case 9: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (NetworkConnection::*_t)(qint32 , File );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&NetworkConnection::fileReady)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (NetworkConnection::*_t)(qint32 , quint32 , cvMatPtr );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&NetworkConnection::matReady)) {
                *result = 1;
                return;
            }
        }
        {
            typedef void (NetworkConnection::*_t)(qint32 , QString , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&NetworkConnection::newSession)) {
                *result = 2;
                return;
            }
        }
        {
            typedef void (NetworkConnection::*_t)(qint32 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&NetworkConnection::sessionDestroyed)) {
                *result = 3;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::NetworkConnection::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_MRLeo__NetworkConnection.data,
      qt_meta_data_MRLeo__NetworkConnection,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::NetworkConnection::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::NetworkConnection::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__NetworkConnection.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MRLeo::NetworkConnection::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void MRLeo::NetworkConnection::fileReady(qint32 _t1, File _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MRLeo::NetworkConnection::matReady(qint32 _t1, quint32 _t2, cvMatPtr _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MRLeo::NetworkConnection::newSession(qint32 _t1, QString _t2, quint16 _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void MRLeo::NetworkConnection::sessionDestroyed(qint32 _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
