/****************************************************************************
** Meta object code from reading C++ file 'videoreceiver.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/videoreceiver.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'videoreceiver.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__VideoReceiver_t {
    QByteArrayData data[20];
    char stringdata0[186];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__VideoReceiver_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__VideoReceiver_t qt_meta_stringdata_MRLeo__VideoReceiver = {
    {
QT_MOC_LITERAL(0, 0, 20), // "MRLeo::VideoReceiver"
QT_MOC_LITERAL(1, 21, 13), // "startReceiver"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 6), // "Format"
QT_MOC_LITERAL(4, 43, 6), // "format"
QT_MOC_LITERAL(5, 50, 8), // "senderip"
QT_MOC_LITERAL(6, 59, 15), // "useJitterbuffer"
QT_MOC_LITERAL(7, 75, 5), // "ready"
QT_MOC_LITERAL(8, 81, 7), // "session"
QT_MOC_LITERAL(9, 89, 21), // "VideoStreamer::Format"
QT_MOC_LITERAL(10, 111, 4), // "port"
QT_MOC_LITERAL(11, 116, 5), // "start"
QT_MOC_LITERAL(12, 122, 6), // "newMat"
QT_MOC_LITERAL(13, 129, 2), // "id"
QT_MOC_LITERAL(14, 132, 8), // "cvMatPtr"
QT_MOC_LITERAL(15, 141, 5), // "image"
QT_MOC_LITERAL(16, 147, 10), // "setLogTime"
QT_MOC_LITERAL(17, 158, 6), // "enable"
QT_MOC_LITERAL(18, 165, 14), // "QElapsedTimer*"
QT_MOC_LITERAL(19, 180, 5) // "timer"

    },
    "MRLeo::VideoReceiver\0startReceiver\0\0"
    "Format\0format\0senderip\0useJitterbuffer\0"
    "ready\0session\0VideoStreamer::Format\0"
    "port\0start\0newMat\0id\0cvMatPtr\0image\0"
    "setLogTime\0enable\0QElapsedTimer*\0timer"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__VideoReceiver[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    3,   44,    2, 0x06 /* Public */,
       7,    3,   51,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    2,   58,    2, 0x0a /* Public */,
      12,    2,   63,    2, 0x0a /* Public */,
      16,    2,   68,    2, 0x0a /* Public */,
      16,    1,   73,    2, 0x2a /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::QString, QMetaType::Bool,    4,    5,    6,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 9, QMetaType::UShort,    8,    4,   10,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Bool,    4,    6,
    QMetaType::Void, QMetaType::UInt, 0x80000000 | 14,   13,   15,
    QMetaType::Void, QMetaType::Bool, 0x80000000 | 18,   17,   19,
    QMetaType::Void, QMetaType::Bool,   17,

       0        // eod
};

void MRLeo::VideoReceiver::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        VideoReceiver *_t = static_cast<VideoReceiver *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->startReceiver((*reinterpret_cast< Format(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3]))); break;
        case 1: _t->ready((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< VideoStreamer::Format(*)>(_a[2])),(*reinterpret_cast< quint16(*)>(_a[3]))); break;
        case 2: _t->start((*reinterpret_cast< Format(*)>(_a[1])),(*reinterpret_cast< bool(*)>(_a[2]))); break;
        case 3: _t->newMat((*reinterpret_cast< quint32(*)>(_a[1])),(*reinterpret_cast< cvMatPtr(*)>(_a[2]))); break;
        case 4: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< QElapsedTimer*(*)>(_a[2]))); break;
        case 5: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (VideoReceiver::*_t)(Format , QString , bool );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VideoReceiver::startReceiver)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (VideoReceiver::*_t)(qint32 , VideoStreamer::Format , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VideoReceiver::ready)) {
                *result = 1;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::VideoReceiver::staticMetaObject = {
    { &VideoStreamer::staticMetaObject, qt_meta_stringdata_MRLeo__VideoReceiver.data,
      qt_meta_data_MRLeo__VideoReceiver,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::VideoReceiver::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::VideoReceiver::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__VideoReceiver.stringdata0))
        return static_cast<void*>(this);
    return VideoStreamer::qt_metacast(_clname);
}

int MRLeo::VideoReceiver::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = VideoStreamer::qt_metacall(_c, _id, _a);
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

// SIGNAL 0
void MRLeo::VideoReceiver::startReceiver(Format _t1, QString _t2, bool _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void MRLeo::VideoReceiver::ready(qint32 _t1, VideoStreamer::Format _t2, quint16 _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
struct qt_meta_stringdata_MRLeo__GStreamerReceiver_t {
    QByteArrayData data[10];
    char stringdata0[102];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__GStreamerReceiver_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__GStreamerReceiver_t qt_meta_stringdata_MRLeo__GStreamerReceiver = {
    {
QT_MOC_LITERAL(0, 0, 24), // "MRLeo::GStreamerReceiver"
QT_MOC_LITERAL(1, 25, 5), // "ready"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 21), // "VideoStreamer::Format"
QT_MOC_LITERAL(4, 54, 6), // "format"
QT_MOC_LITERAL(5, 61, 4), // "port"
QT_MOC_LITERAL(6, 66, 5), // "start"
QT_MOC_LITERAL(7, 72, 4), // "host"
QT_MOC_LITERAL(8, 77, 15), // "useJitterbuffer"
QT_MOC_LITERAL(9, 93, 8) // "writeLog"

    },
    "MRLeo::GStreamerReceiver\0ready\0\0"
    "VideoStreamer::Format\0format\0port\0"
    "start\0host\0useJitterbuffer\0writeLog"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__GStreamerReceiver[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   29,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    3,   34,    2, 0x0a /* Public */,
       9,    0,   41,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::UShort,    4,    5,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::QString, QMetaType::Bool,    4,    7,    8,
    QMetaType::Void,

       0        // eod
};

void MRLeo::GStreamerReceiver::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        GStreamerReceiver *_t = static_cast<GStreamerReceiver *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->ready((*reinterpret_cast< VideoStreamer::Format(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2]))); break;
        case 1: _t->start((*reinterpret_cast< VideoStreamer::Format(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< bool(*)>(_a[3]))); break;
        case 2: _t->writeLog(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (GStreamerReceiver::*_t)(VideoStreamer::Format , quint16 );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GStreamerReceiver::ready)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::GStreamerReceiver::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_MRLeo__GStreamerReceiver.data,
      qt_meta_data_MRLeo__GStreamerReceiver,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::GStreamerReceiver::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::GStreamerReceiver::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__GStreamerReceiver.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MRLeo::GStreamerReceiver::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 3)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 3;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 3)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 3;
    }
    return _id;
}

// SIGNAL 0
void MRLeo::GStreamerReceiver::ready(VideoStreamer::Format _t1, quint16 _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
