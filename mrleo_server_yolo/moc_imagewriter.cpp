/****************************************************************************
** Meta object code from reading C++ file 'imagewriter.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.5)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "source/imagewriter.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'imagewriter.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.5. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MRLeo__ImageWriter_t {
    QByteArrayData data[12];
    char stringdata0[119];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MRLeo__ImageWriter_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MRLeo__ImageWriter_t qt_meta_stringdata_MRLeo__ImageWriter = {
    {
QT_MOC_LITERAL(0, 0, 18), // "MRLeo::ImageWriter"
QT_MOC_LITERAL(1, 19, 10), // "writeImage"
QT_MOC_LITERAL(2, 30, 0), // ""
QT_MOC_LITERAL(3, 31, 7), // "session"
QT_MOC_LITERAL(4, 39, 23), // "NetworkConnection::File"
QT_MOC_LITERAL(5, 63, 4), // "file"
QT_MOC_LITERAL(6, 68, 8), // "writeMat"
QT_MOC_LITERAL(7, 77, 7), // "frameid"
QT_MOC_LITERAL(8, 85, 8), // "cvMatPtr"
QT_MOC_LITERAL(9, 94, 5), // "image"
QT_MOC_LITERAL(10, 100, 10), // "setEnabled"
QT_MOC_LITERAL(11, 111, 7) // "enabled"

    },
    "MRLeo::ImageWriter\0writeImage\0\0session\0"
    "NetworkConnection::File\0file\0writeMat\0"
    "frameid\0cvMatPtr\0image\0setEnabled\0"
    "enabled"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MRLeo__ImageWriter[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       3,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    2,   29,    2, 0x0a /* Public */,
       6,    3,   34,    2, 0x0a /* Public */,
      10,    1,   41,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    3,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::UInt, 0x80000000 | 8,    3,    7,    9,
    QMetaType::Void, QMetaType::Bool,   11,

       0        // eod
};

void MRLeo::ImageWriter::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        ImageWriter *_t = static_cast<ImageWriter *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->writeImage((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< NetworkConnection::File(*)>(_a[2]))); break;
        case 1: _t->writeMat((*reinterpret_cast< qint32(*)>(_a[1])),(*reinterpret_cast< quint32(*)>(_a[2])),(*reinterpret_cast< cvMatPtr(*)>(_a[3]))); break;
        case 2: _t->setEnabled((*reinterpret_cast< bool(*)>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject MRLeo::ImageWriter::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_MRLeo__ImageWriter.data,
      qt_meta_data_MRLeo__ImageWriter,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *MRLeo::ImageWriter::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MRLeo::ImageWriter::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MRLeo__ImageWriter.stringdata0))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MRLeo::ImageWriter::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
QT_WARNING_POP
QT_END_MOC_NAMESPACE
