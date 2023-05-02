/****************************************************************************
** Meta object code from reading C++ file 'videotransmitter.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/videotransmitter.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'videotransmitter.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__VideoTransmitter_t {
    QByteArrayData data[13];
    char stringdata0[163];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__VideoTransmitter_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__VideoTransmitter_t qt_meta_stringdata_MRLeo__VideoTransmitter = {
    {
QT_MOC_LITERAL(0, 0, 23), // "MRLeo::VideoTransmitter"
QT_MOC_LITERAL(1, 24, 16), // "startTransmitter"
QT_MOC_LITERAL(2, 41, 0), // ""
QT_MOC_LITERAL(3, 42, 21), // "VideoStreamer::Format"
QT_MOC_LITERAL(4, 64, 4), // "size"
QT_MOC_LITERAL(5, 69, 7), // "bitrate"
QT_MOC_LITERAL(6, 77, 23), // "addQImageToProcessQueue"
QT_MOC_LITERAL(7, 101, 13), // "processQImage"
QT_MOC_LITERAL(8, 115, 8), // "writeLog"
QT_MOC_LITERAL(9, 124, 10), // "setLogTime"
QT_MOC_LITERAL(10, 135, 6), // "enable"
QT_MOC_LITERAL(11, 142, 14), // "QElapsedTimer*"
QT_MOC_LITERAL(12, 157, 5) // "timer"

    },
    "MRLeo::VideoTransmitter\0startTransmitter\0"
    "\0VideoStreamer::Format\0size\0bitrate\0"
    "addQImageToProcessQueue\0processQImage\0"
    "writeLog\0setLogTime\0enable\0QElapsedTimer*\0"
    "timer"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__VideoTransmitter[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    5,   44,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    3,   55,    2, 0x0a /* Public */,
       7,    3,   62,    2, 0x0a /* Public */,
       8,    0,   69,    2, 0x0a /* Public */,
       9,    2,   70,    2, 0x0a /* Public */,
       9,    1,   75,    2, 0x2a /* Public | MethodCloned */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UShort, 0x80000000 | 3, QMetaType::QSize, QMetaType::Int,    2,    2,    2,    4,    5,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::UInt, QMetaType::QImage,    2,    2,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::UInt, QMetaType::QImage,    2,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool, 0x80000000 | 11,   10,   12,
    QMetaType::Void, QMetaType::Bool,   10,

       0        // eod
};

void MRLeo::VideoTransmitter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        VideoTransmitter *_t = static_cast<VideoTransmitter *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->startTransmitter((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2])),(*reinterpret_cast< VideoStreamer::Format(*)>(_a[3])),(*reinterpret_cast< QSize(*)>(_a[4])),(*reinterpret_cast< int(*)>(_a[5]))); break;
        case 1: _t->addQImageToProcessQueue((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< quint32(*)>(_a[2])),(*reinterpret_cast< QImage(*)>(_a[3]))); break;
        case 2: _t->processQImage((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< quint32(*)>(_a[2])),(*reinterpret_cast< QImage(*)>(_a[3]))); break;
        case 3: _t->writeLog(); break;
        case 4: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1])),(*reinterpret_cast< QElapsedTimer*(*)>(_a[2]))); break;
        case 5: _t->setLogTime((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (VideoTransmitter::*_t)(QString , quint16 , VideoStreamer::Format , QSize , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&VideoTransmitter::startTransmitter)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::VideoTransmitter::staticMetaObject = {
    { &VideoStreamer::staticMetaObject, qt_meta_stringdata_MRLeo__VideoTransmitter.data,
      qt_meta_data_MRLeo__VideoTransmitter,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::VideoTransmitter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::VideoTransmitter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__VideoTransmitter.stringdata0))
        return static_cast<void*>(this);
    return VideoStreamer::qt_metacast(_clname);
}

int MRLeo::VideoTransmitter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void MRLeo::VideoTransmitter::startTransmitter(QString _t1, quint16 _t2, VideoStreamer::Format _t3, QSize _t4, int _t5)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)), const_cast<void*>(reinterpret_cast<const void*>(&_t4)), const_cast<void*>(reinterpret_cast<const void*>(&_t5)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
struct qt_meta_stringdata_MRLeo__GStreamerTransmitter_t {
    QByteArrayData data[11];
    char stringdata0[124];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__GStreamerTransmitter_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__GStreamerTransmitter_t qt_meta_stringdata_MRLeo__GStreamerTransmitter = {
    {
QT_MOC_LITERAL(0, 0, 27), // "MRLeo::GStreamerTransmitter"
QT_MOC_LITERAL(1, 28, 7), // "started"
QT_MOC_LITERAL(2, 36, 0), // ""
QT_MOC_LITERAL(3, 37, 28), // "GStreamerTransmitterContext*"
QT_MOC_LITERAL(4, 66, 5), // "start"
QT_MOC_LITERAL(5, 72, 4), // "dest"
QT_MOC_LITERAL(6, 77, 4), // "port"
QT_MOC_LITERAL(7, 82, 21), // "VideoStreamer::Format"
QT_MOC_LITERAL(8, 104, 6), // "format"
QT_MOC_LITERAL(9, 111, 4), // "size"
QT_MOC_LITERAL(10, 116, 7) // "bitrate"

    },
    "MRLeo::GStreamerTransmitter\0started\0"
    "\0GStreamerTransmitterContext*\0start\0"
    "dest\0port\0VideoStreamer::Format\0format\0"
    "size\0bitrate"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__GStreamerTransmitter[] = {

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
       1,    1,   24,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    5,   27,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::UShort, 0x80000000 | 7, QMetaType::QSize, QMetaType::Int,    5,    6,    8,    9,   10,

       0        // eod
};

void MRLeo::GStreamerTransmitter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        GStreamerTransmitter *_t = static_cast<GStreamerTransmitter *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->started((*reinterpret_cast< GStreamerTransmitterContext*(*)>(_a[1]))); break;
        case 1: _t->start((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< quint16(*)>(_a[2])),(*reinterpret_cast< VideoStreamer::Format(*)>(_a[3])),(*reinterpret_cast< QSize(*)>(_a[4])),(*reinterpret_cast< int(*)>(_a[5]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            typedef void (GStreamerTransmitter::*_t)(GStreamerTransmitterContext * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&GStreamerTransmitter::started)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MRLeo::GStreamerTransmitter::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_MRLeo__GStreamerTransmitter.data,
      qt_meta_data_MRLeo__GStreamerTransmitter,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::GStreamerTransmitter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::GStreamerTransmitter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__GStreamerTransmitter.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MRLeo::GStreamerTransmitter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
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
void MRLeo::GStreamerTransmitter::started(GStreamerTransmitterContext * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
