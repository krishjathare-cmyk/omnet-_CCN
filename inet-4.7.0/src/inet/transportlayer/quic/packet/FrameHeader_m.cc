//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/transportlayer/quic/packet/FrameHeader.msg.
//

// Disable warnings about unused variables, empty switch stmts, etc:
#ifdef _MSC_VER
#  pragma warning(disable:4101)
#  pragma warning(disable:4065)
#endif

#if defined(__clang__)
#  pragma clang diagnostic ignored "-Wshadow"
#  pragma clang diagnostic ignored "-Wconversion"
#  pragma clang diagnostic ignored "-Wunused-parameter"
#  pragma clang diagnostic ignored "-Wc++98-compat"
#  pragma clang diagnostic ignored "-Wunreachable-code-break"
#  pragma clang diagnostic ignored "-Wold-style-cast"
#elif defined(__GNUC__)
#  pragma GCC diagnostic ignored "-Wshadow"
#  pragma GCC diagnostic ignored "-Wconversion"
#  pragma GCC diagnostic ignored "-Wunused-parameter"
#  pragma GCC diagnostic ignored "-Wold-style-cast"
#  pragma GCC diagnostic ignored "-Wsuggest-attribute=noreturn"
#  pragma GCC diagnostic ignored "-Wfloat-conversion"
#endif

#include <iostream>
#include <sstream>
#include <memory>
#include <type_traits>
#include "FrameHeader_m.h"

namespace omnetpp {

// Template pack/unpack rules. They are declared *after* a1l type-specific pack functions for multiple reasons.
// They are in the omnetpp namespace, to allow them to be found by argument-dependent lookup via the cCommBuffer argument

// Packing/unpacking an std::vector
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::vector<T,A>& v)
{
    int n = v.size();
    doParsimPacking(buffer, n);
    for (int i = 0; i < n; i++)
        doParsimPacking(buffer, v[i]);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::vector<T,A>& v)
{
    int n;
    doParsimUnpacking(buffer, n);
    v.resize(n);
    for (int i = 0; i < n; i++)
        doParsimUnpacking(buffer, v[i]);
}

// Packing/unpacking an std::list
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::list<T,A>& l)
{
    doParsimPacking(buffer, (int)l.size());
    for (typename std::list<T,A>::const_iterator it = l.begin(); it != l.end(); ++it)
        doParsimPacking(buffer, (T&)*it);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::list<T,A>& l)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        l.push_back(T());
        doParsimUnpacking(buffer, l.back());
    }
}

// Packing/unpacking an std::set
template<typename T, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::set<T,Tr,A>& s)
{
    doParsimPacking(buffer, (int)s.size());
    for (typename std::set<T,Tr,A>::const_iterator it = s.begin(); it != s.end(); ++it)
        doParsimPacking(buffer, *it);
}

template<typename T, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::set<T,Tr,A>& s)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        T x;
        doParsimUnpacking(buffer, x);
        s.insert(x);
    }
}

// Packing/unpacking an std::map
template<typename K, typename V, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::map<K,V,Tr,A>& m)
{
    doParsimPacking(buffer, (int)m.size());
    for (typename std::map<K,V,Tr,A>::const_iterator it = m.begin(); it != m.end(); ++it) {
        doParsimPacking(buffer, it->first);
        doParsimPacking(buffer, it->second);
    }
}

template<typename K, typename V, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::map<K,V,Tr,A>& m)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        K k; V v;
        doParsimUnpacking(buffer, k);
        doParsimUnpacking(buffer, v);
        m[k] = v;
    }
}

// Default pack/unpack function for arrays
template<typename T>
void doParsimArrayPacking(omnetpp::cCommBuffer *b, const T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimPacking(b, t[i]);
}

template<typename T>
void doParsimArrayUnpacking(omnetpp::cCommBuffer *b, T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimUnpacking(b, t[i]);
}

// Default rule to prevent compiler from choosing base class' doParsimPacking() function
template<typename T>
void doParsimPacking(omnetpp::cCommBuffer *, const T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimPacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

template<typename T>
void doParsimUnpacking(omnetpp::cCommBuffer *, T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimUnpacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

}  // namespace omnetpp


template<typename T>
std::string toStringIfPrintable(const T& t) {
    if constexpr (omnetpp::internal::is_printable<T>::value) {
        std::ostringstream os;
        os << t;
        return os.str();
    }
    return omnetpp::cClassDescriptor::UNPRINTABLE;
}

template<typename T>
bool fromStringIfExtractable(T& t, const char *s) {
    if constexpr (omnetpp::internal::is_extractable<T>::value) {
        std::istringstream is(s);
        is >> t;
        return true;
    }
    return false;
}

namespace inet {
namespace quic {

Register_Enum(inet::quic::FrameHeaderType, (inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_PADDING, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_PING, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_STREAM, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_ACK, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_CRYPTO, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_NEW_TOKEN, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_MAX_DATA, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_MAX_STREAM_DATA, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_DATA_BLOCKED, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_STREAM_DATA_BLOCKED, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_CONNECTION_CLOSE_QUIC, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_CONNECTION_CLOSE_APP, inet::quic::FrameHeaderType::FRAME_HEADER_TYPE_HANDSHAKE_DONE));

Register_Class(FrameHeader)

FrameHeader::FrameHeader() : ::inet::FieldsChunk()
{
}

FrameHeader::FrameHeader(const FrameHeader& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

FrameHeader::~FrameHeader()
{
}

FrameHeader& FrameHeader::operator=(const FrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void FrameHeader::copy(const FrameHeader& other)
{
    this->frameType = other.frameType;
}

void FrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->frameType);
}

void FrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->frameType);
}

FrameHeaderType FrameHeader::getFrameType() const
{
    return this->frameType;
}

void FrameHeader::setFrameType(FrameHeaderType frameType)
{
    handleChange();
    this->frameType = frameType;
}

class FrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_frameType,
    };
  public:
    FrameHeaderDescriptor();
    virtual ~FrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(FrameHeaderDescriptor)

FrameHeaderDescriptor::FrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::FrameHeader)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

FrameHeaderDescriptor::~FrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool FrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<FrameHeader *>(obj)!=nullptr;
}

const char **FrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *FrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string FrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void FrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int FrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int FrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_frameType
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *FrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "frameType",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int FrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "frameType") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *FrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::FrameHeaderType",    // FIELD_frameType
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **FrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_frameType: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *FrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_frameType:
            if (!strcmp(propertyName, "enum")) return "inet::quic::FrameHeaderType";
            return nullptr;
        default: return nullptr;
    }
}

int FrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void FrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'FrameHeader'", field);
    }
}

const char *FrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string FrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_frameType: return enum2string(static_cast<int>(pp->getFrameType()), "inet::quic::FrameHeaderType");
        default: return "";
    }
}

void FrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'FrameHeader'", field);
    }
}

omnetpp::cValue FrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_frameType: return static_cast<int>(pp->getFrameType());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'FrameHeader' as cValue -- field index out of range?", field);
    }
}

void FrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'FrameHeader'", field);
    }
}

const char *FrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr FrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void FrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    FrameHeader *pp = omnetpp::fromAnyPtr<FrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'FrameHeader'", field);
    }
}

Register_Class(StreamFrameHeader)

StreamFrameHeader::StreamFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_STREAM);

}

StreamFrameHeader::StreamFrameHeader(const StreamFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

StreamFrameHeader::~StreamFrameHeader()
{
}

StreamFrameHeader& StreamFrameHeader::operator=(const StreamFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void StreamFrameHeader::copy(const StreamFrameHeader& other)
{
    this->finBit = other.finBit;
    this->streamId = other.streamId;
    this->offset = other.offset;
    this->length = other.length;
}

void StreamFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->finBit);
    doParsimPacking(b,this->streamId);
    doParsimPacking(b,this->offset);
    doParsimPacking(b,this->length);
}

void StreamFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->finBit);
    doParsimUnpacking(b,this->streamId);
    doParsimUnpacking(b,this->offset);
    doParsimUnpacking(b,this->length);
}

bool StreamFrameHeader::getFinBit() const
{
    return this->finBit;
}

void StreamFrameHeader::setFinBit(bool finBit)
{
    handleChange();
    this->finBit = finBit;
}

VariableLengthInteger StreamFrameHeader::getStreamId() const
{
    return this->streamId;
}

void StreamFrameHeader::setStreamId(VariableLengthInteger streamId)
{
    handleChange();
    this->streamId = streamId;
}

VariableLengthInteger StreamFrameHeader::getOffset() const
{
    return this->offset;
}

void StreamFrameHeader::setOffset(VariableLengthInteger offset)
{
    handleChange();
    this->offset = offset;
}

VariableLengthInteger StreamFrameHeader::getLength() const
{
    return this->length;
}

void StreamFrameHeader::setLength(VariableLengthInteger length)
{
    handleChange();
    this->length = length;
}

class StreamFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_finBit,
        FIELD_streamId,
        FIELD_offset,
        FIELD_length,
    };
  public:
    StreamFrameHeaderDescriptor();
    virtual ~StreamFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(StreamFrameHeaderDescriptor)

StreamFrameHeaderDescriptor::StreamFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::StreamFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

StreamFrameHeaderDescriptor::~StreamFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool StreamFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<StreamFrameHeader *>(obj)!=nullptr;
}

const char **StreamFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *StreamFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string StreamFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void StreamFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int StreamFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int StreamFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_finBit
        FD_ISEDITABLE,    // FIELD_streamId
        FD_ISEDITABLE,    // FIELD_offset
        FD_ISEDITABLE,    // FIELD_length
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *StreamFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "finBit",
        "streamId",
        "offset",
        "length",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int StreamFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "finBit") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "streamId") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "offset") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "length") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *StreamFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "bool",    // FIELD_finBit
        "inet::quic::VariableLengthInteger",    // FIELD_streamId
        "inet::quic::VariableLengthInteger",    // FIELD_offset
        "inet::quic::VariableLengthInteger",    // FIELD_length
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **StreamFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *StreamFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int StreamFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void StreamFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'StreamFrameHeader'", field);
    }
}

const char *StreamFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string StreamFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_finBit: return bool2string(pp->getFinBit());
        case FIELD_streamId: return uint642string(pp->getStreamId());
        case FIELD_offset: return uint642string(pp->getOffset());
        case FIELD_length: return uint642string(pp->getLength());
        default: return "";
    }
}

void StreamFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_finBit: pp->setFinBit(string2bool(value)); break;
        case FIELD_streamId: pp->setStreamId(string2uint64(value)); break;
        case FIELD_offset: pp->setOffset(string2uint64(value)); break;
        case FIELD_length: pp->setLength(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamFrameHeader'", field);
    }
}

omnetpp::cValue StreamFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_finBit: return pp->getFinBit();
        case FIELD_streamId: return (omnetpp::intval_t)(pp->getStreamId());
        case FIELD_offset: return (omnetpp::intval_t)(pp->getOffset());
        case FIELD_length: return (omnetpp::intval_t)(pp->getLength());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'StreamFrameHeader' as cValue -- field index out of range?", field);
    }
}

void StreamFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_finBit: pp->setFinBit(value.boolValue()); break;
        case FIELD_streamId: pp->setStreamId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_offset: pp->setOffset(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_length: pp->setLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamFrameHeader'", field);
    }
}

const char *StreamFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr StreamFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void StreamFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamFrameHeader *pp = omnetpp::fromAnyPtr<StreamFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamFrameHeader'", field);
    }
}

AckRange::AckRange()
{
}

void __doPacking(omnetpp::cCommBuffer *b, const AckRange& a)
{
    doParsimPacking(b,a.gap);
    doParsimPacking(b,a.ackRange);
}

void __doUnpacking(omnetpp::cCommBuffer *b, AckRange& a)
{
    doParsimUnpacking(b,a.gap);
    doParsimUnpacking(b,a.ackRange);
}

class AckRangeDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_gap,
        FIELD_ackRange,
    };
  public:
    AckRangeDescriptor();
    virtual ~AckRangeDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(AckRangeDescriptor)

AckRangeDescriptor::AckRangeDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::AckRange)), "")
{
    propertyNames = nullptr;
}

AckRangeDescriptor::~AckRangeDescriptor()
{
    delete[] propertyNames;
}

bool AckRangeDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<AckRange *>(obj)!=nullptr;
}

const char **AckRangeDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *AckRangeDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string AckRangeDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    return toStringIfPrintable(*pp);
}

void AckRangeDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int AckRangeDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int AckRangeDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_gap
        FD_ISEDITABLE,    // FIELD_ackRange
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *AckRangeDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "gap",
        "ackRange",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int AckRangeDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "gap") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "ackRange") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *AckRangeDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_gap
        "inet::quic::VariableLengthInteger",    // FIELD_ackRange
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **AckRangeDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *AckRangeDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int AckRangeDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void AckRangeDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'AckRange'", field);
    }
}

const char *AckRangeDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string AckRangeDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        case FIELD_gap: return uint642string(pp->gap);
        case FIELD_ackRange: return uint642string(pp->ackRange);
        default: return "";
    }
}

void AckRangeDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        case FIELD_gap: pp->gap = string2uint64(value); break;
        case FIELD_ackRange: pp->ackRange = string2uint64(value); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckRange'", field);
    }
}

omnetpp::cValue AckRangeDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        case FIELD_gap: return (omnetpp::intval_t)(pp->gap);
        case FIELD_ackRange: return (omnetpp::intval_t)(pp->ackRange);
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'AckRange' as cValue -- field index out of range?", field);
    }
}

void AckRangeDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        case FIELD_gap: pp->gap = omnetpp::checked_int_cast<uint64_t>(value.intValue()); break;
        case FIELD_ackRange: pp->ackRange = omnetpp::checked_int_cast<uint64_t>(value.intValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckRange'", field);
    }
}

const char *AckRangeDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr AckRangeDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void AckRangeDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    AckRange *pp = omnetpp::fromAnyPtr<AckRange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckRange'", field);
    }
}

Register_Class(AckFrameHeader)

AckFrameHeader::AckFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_ACK);

}

AckFrameHeader::AckFrameHeader(const AckFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

AckFrameHeader::~AckFrameHeader()
{
    delete [] this->ackRange;
}

AckFrameHeader& AckFrameHeader::operator=(const AckFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void AckFrameHeader::copy(const AckFrameHeader& other)
{
    this->largestAck = other.largestAck;
    this->ackDelay = other.ackDelay;
    this->ackRangeCount = other.ackRangeCount;
    this->firstAckRange = other.firstAckRange;
    delete [] this->ackRange;
    this->ackRange = (other.ackRange_arraysize==0) ? nullptr : new AckRange[other.ackRange_arraysize];
    ackRange_arraysize = other.ackRange_arraysize;
    for (size_t i = 0; i < ackRange_arraysize; i++) {
        this->ackRange[i] = other.ackRange[i];
    }
}

void AckFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->largestAck);
    doParsimPacking(b,this->ackDelay);
    doParsimPacking(b,this->ackRangeCount);
    doParsimPacking(b,this->firstAckRange);
    b->pack(ackRange_arraysize);
    doParsimArrayPacking(b,this->ackRange,ackRange_arraysize);
}

void AckFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->largestAck);
    doParsimUnpacking(b,this->ackDelay);
    doParsimUnpacking(b,this->ackRangeCount);
    doParsimUnpacking(b,this->firstAckRange);
    delete [] this->ackRange;
    b->unpack(ackRange_arraysize);
    if (ackRange_arraysize == 0) {
        this->ackRange = nullptr;
    } else {
        this->ackRange = new AckRange[ackRange_arraysize];
        doParsimArrayUnpacking(b,this->ackRange,ackRange_arraysize);
    }
}

VariableLengthInteger AckFrameHeader::getLargestAck() const
{
    return this->largestAck;
}

void AckFrameHeader::setLargestAck(VariableLengthInteger largestAck)
{
    handleChange();
    this->largestAck = largestAck;
}

VariableLengthInteger AckFrameHeader::getAckDelay() const
{
    return this->ackDelay;
}

void AckFrameHeader::setAckDelay(VariableLengthInteger ackDelay)
{
    handleChange();
    this->ackDelay = ackDelay;
}

VariableLengthInteger AckFrameHeader::getAckRangeCount() const
{
    return this->ackRangeCount;
}

void AckFrameHeader::setAckRangeCount(VariableLengthInteger ackRangeCount)
{
    handleChange();
    this->ackRangeCount = ackRangeCount;
}

VariableLengthInteger AckFrameHeader::getFirstAckRange() const
{
    return this->firstAckRange;
}

void AckFrameHeader::setFirstAckRange(VariableLengthInteger firstAckRange)
{
    handleChange();
    this->firstAckRange = firstAckRange;
}

size_t AckFrameHeader::getAckRangeArraySize() const
{
    return ackRange_arraysize;
}

const AckRange& AckFrameHeader::getAckRange(size_t k) const
{
    if (k >= ackRange_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)ackRange_arraysize, (unsigned long)k);
    return this->ackRange[k];
}

void AckFrameHeader::setAckRangeArraySize(size_t newSize)
{
    handleChange();
    AckRange *ackRange2 = (newSize==0) ? nullptr : new AckRange[newSize];
    size_t minSize = ackRange_arraysize < newSize ? ackRange_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        ackRange2[i] = this->ackRange[i];
    delete [] this->ackRange;
    this->ackRange = ackRange2;
    ackRange_arraysize = newSize;
}

void AckFrameHeader::setAckRange(size_t k, const AckRange& ackRange)
{
    if (k >= ackRange_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)ackRange_arraysize, (unsigned long)k);
    handleChange();
    this->ackRange[k] = ackRange;
}

void AckFrameHeader::insertAckRange(size_t k, const AckRange& ackRange)
{
    if (k > ackRange_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)ackRange_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = ackRange_arraysize + 1;
    AckRange *ackRange2 = new AckRange[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        ackRange2[i] = this->ackRange[i];
    ackRange2[k] = ackRange;
    for (i = k + 1; i < newSize; i++)
        ackRange2[i] = this->ackRange[i-1];
    delete [] this->ackRange;
    this->ackRange = ackRange2;
    ackRange_arraysize = newSize;
}

void AckFrameHeader::appendAckRange(const AckRange& ackRange)
{
    insertAckRange(ackRange_arraysize, ackRange);
}

void AckFrameHeader::eraseAckRange(size_t k)
{
    if (k >= ackRange_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)ackRange_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = ackRange_arraysize - 1;
    AckRange *ackRange2 = (newSize == 0) ? nullptr : new AckRange[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        ackRange2[i] = this->ackRange[i];
    for (i = k; i < newSize; i++)
        ackRange2[i] = this->ackRange[i+1];
    delete [] this->ackRange;
    this->ackRange = ackRange2;
    ackRange_arraysize = newSize;
}

class AckFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_largestAck,
        FIELD_ackDelay,
        FIELD_ackRangeCount,
        FIELD_firstAckRange,
        FIELD_ackRange,
    };
  public:
    AckFrameHeaderDescriptor();
    virtual ~AckFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(AckFrameHeaderDescriptor)

AckFrameHeaderDescriptor::AckFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::AckFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

AckFrameHeaderDescriptor::~AckFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool AckFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<AckFrameHeader *>(obj)!=nullptr;
}

const char **AckFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *AckFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string AckFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void AckFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int AckFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 5+base->getFieldCount() : 5;
}

unsigned int AckFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_largestAck
        FD_ISEDITABLE,    // FIELD_ackDelay
        FD_ISEDITABLE,    // FIELD_ackRangeCount
        FD_ISEDITABLE,    // FIELD_firstAckRange
        FD_ISARRAY | FD_ISCOMPOUND | FD_ISRESIZABLE,    // FIELD_ackRange
    };
    return (field >= 0 && field < 5) ? fieldTypeFlags[field] : 0;
}

const char *AckFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "largestAck",
        "ackDelay",
        "ackRangeCount",
        "firstAckRange",
        "ackRange",
    };
    return (field >= 0 && field < 5) ? fieldNames[field] : nullptr;
}

int AckFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "largestAck") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "ackDelay") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "ackRangeCount") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "firstAckRange") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "ackRange") == 0) return baseIndex + 4;
    return base ? base->findField(fieldName) : -1;
}

const char *AckFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_largestAck
        "inet::quic::VariableLengthInteger",    // FIELD_ackDelay
        "inet::quic::VariableLengthInteger",    // FIELD_ackRangeCount
        "inet::quic::VariableLengthInteger",    // FIELD_firstAckRange
        "inet::quic::AckRange",    // FIELD_ackRange
    };
    return (field >= 0 && field < 5) ? fieldTypeStrings[field] : nullptr;
}

const char **AckFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *AckFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int AckFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_ackRange: return pp->getAckRangeArraySize();
        default: return 0;
    }
}

void AckFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_ackRange: pp->setAckRangeArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'AckFrameHeader'", field);
    }
}

const char *AckFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string AckFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_largestAck: return uint642string(pp->getLargestAck());
        case FIELD_ackDelay: return uint642string(pp->getAckDelay());
        case FIELD_ackRangeCount: return uint642string(pp->getAckRangeCount());
        case FIELD_firstAckRange: return uint642string(pp->getFirstAckRange());
        case FIELD_ackRange: return "";
        default: return "";
    }
}

void AckFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_largestAck: pp->setLargestAck(string2uint64(value)); break;
        case FIELD_ackDelay: pp->setAckDelay(string2uint64(value)); break;
        case FIELD_ackRangeCount: pp->setAckRangeCount(string2uint64(value)); break;
        case FIELD_firstAckRange: pp->setFirstAckRange(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckFrameHeader'", field);
    }
}

omnetpp::cValue AckFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_largestAck: return (omnetpp::intval_t)(pp->getLargestAck());
        case FIELD_ackDelay: return (omnetpp::intval_t)(pp->getAckDelay());
        case FIELD_ackRangeCount: return (omnetpp::intval_t)(pp->getAckRangeCount());
        case FIELD_firstAckRange: return (omnetpp::intval_t)(pp->getFirstAckRange());
        case FIELD_ackRange: return omnetpp::toAnyPtr(&pp->getAckRange(i)); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'AckFrameHeader' as cValue -- field index out of range?", field);
    }
}

void AckFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_largestAck: pp->setLargestAck(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_ackDelay: pp->setAckDelay(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_ackRangeCount: pp->setAckRangeCount(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_firstAckRange: pp->setFirstAckRange(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckFrameHeader'", field);
    }
}

const char *AckFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_ackRange: return omnetpp::opp_typename(typeid(AckRange));
        default: return nullptr;
    };
}

omnetpp::any_ptr AckFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_ackRange: return omnetpp::toAnyPtr(&pp->getAckRange(i)); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void AckFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    AckFrameHeader *pp = omnetpp::fromAnyPtr<AckFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'AckFrameHeader'", field);
    }
}

Register_Class(MaxDataFrameHeader)

MaxDataFrameHeader::MaxDataFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_MAX_DATA);

}

MaxDataFrameHeader::MaxDataFrameHeader(const MaxDataFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

MaxDataFrameHeader::~MaxDataFrameHeader()
{
}

MaxDataFrameHeader& MaxDataFrameHeader::operator=(const MaxDataFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void MaxDataFrameHeader::copy(const MaxDataFrameHeader& other)
{
    this->maximumData = other.maximumData;
}

void MaxDataFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->maximumData);
}

void MaxDataFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->maximumData);
}

VariableLengthInteger MaxDataFrameHeader::getMaximumData() const
{
    return this->maximumData;
}

void MaxDataFrameHeader::setMaximumData(VariableLengthInteger maximumData)
{
    handleChange();
    this->maximumData = maximumData;
}

class MaxDataFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_maximumData,
    };
  public:
    MaxDataFrameHeaderDescriptor();
    virtual ~MaxDataFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(MaxDataFrameHeaderDescriptor)

MaxDataFrameHeaderDescriptor::MaxDataFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::MaxDataFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

MaxDataFrameHeaderDescriptor::~MaxDataFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool MaxDataFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MaxDataFrameHeader *>(obj)!=nullptr;
}

const char **MaxDataFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MaxDataFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MaxDataFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MaxDataFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MaxDataFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int MaxDataFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_maximumData
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *MaxDataFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "maximumData",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int MaxDataFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "maximumData") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *MaxDataFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_maximumData
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **MaxDataFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *MaxDataFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int MaxDataFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MaxDataFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MaxDataFrameHeader'", field);
    }
}

const char *MaxDataFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MaxDataFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_maximumData: return uint642string(pp->getMaximumData());
        default: return "";
    }
}

void MaxDataFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_maximumData: pp->setMaximumData(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxDataFrameHeader'", field);
    }
}

omnetpp::cValue MaxDataFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_maximumData: return (omnetpp::intval_t)(pp->getMaximumData());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MaxDataFrameHeader' as cValue -- field index out of range?", field);
    }
}

void MaxDataFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_maximumData: pp->setMaximumData(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxDataFrameHeader'", field);
    }
}

const char *MaxDataFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr MaxDataFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MaxDataFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxDataFrameHeader'", field);
    }
}

Register_Class(MaxStreamDataFrameHeader)

MaxStreamDataFrameHeader::MaxStreamDataFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_MAX_STREAM_DATA);

}

MaxStreamDataFrameHeader::MaxStreamDataFrameHeader(const MaxStreamDataFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

MaxStreamDataFrameHeader::~MaxStreamDataFrameHeader()
{
}

MaxStreamDataFrameHeader& MaxStreamDataFrameHeader::operator=(const MaxStreamDataFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void MaxStreamDataFrameHeader::copy(const MaxStreamDataFrameHeader& other)
{
    this->streamId = other.streamId;
    this->maximumStreamData = other.maximumStreamData;
}

void MaxStreamDataFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->streamId);
    doParsimPacking(b,this->maximumStreamData);
}

void MaxStreamDataFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->streamId);
    doParsimUnpacking(b,this->maximumStreamData);
}

VariableLengthInteger MaxStreamDataFrameHeader::getStreamId() const
{
    return this->streamId;
}

void MaxStreamDataFrameHeader::setStreamId(VariableLengthInteger streamId)
{
    handleChange();
    this->streamId = streamId;
}

VariableLengthInteger MaxStreamDataFrameHeader::getMaximumStreamData() const
{
    return this->maximumStreamData;
}

void MaxStreamDataFrameHeader::setMaximumStreamData(VariableLengthInteger maximumStreamData)
{
    handleChange();
    this->maximumStreamData = maximumStreamData;
}

class MaxStreamDataFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_streamId,
        FIELD_maximumStreamData,
    };
  public:
    MaxStreamDataFrameHeaderDescriptor();
    virtual ~MaxStreamDataFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(MaxStreamDataFrameHeaderDescriptor)

MaxStreamDataFrameHeaderDescriptor::MaxStreamDataFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::MaxStreamDataFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

MaxStreamDataFrameHeaderDescriptor::~MaxStreamDataFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool MaxStreamDataFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MaxStreamDataFrameHeader *>(obj)!=nullptr;
}

const char **MaxStreamDataFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MaxStreamDataFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MaxStreamDataFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MaxStreamDataFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MaxStreamDataFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int MaxStreamDataFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_streamId
        FD_ISEDITABLE,    // FIELD_maximumStreamData
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *MaxStreamDataFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "streamId",
        "maximumStreamData",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int MaxStreamDataFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "streamId") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "maximumStreamData") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *MaxStreamDataFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_streamId
        "inet::quic::VariableLengthInteger",    // FIELD_maximumStreamData
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **MaxStreamDataFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *MaxStreamDataFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int MaxStreamDataFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MaxStreamDataFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MaxStreamDataFrameHeader'", field);
    }
}

const char *MaxStreamDataFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MaxStreamDataFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: return uint642string(pp->getStreamId());
        case FIELD_maximumStreamData: return uint642string(pp->getMaximumStreamData());
        default: return "";
    }
}

void MaxStreamDataFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: pp->setStreamId(string2uint64(value)); break;
        case FIELD_maximumStreamData: pp->setMaximumStreamData(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxStreamDataFrameHeader'", field);
    }
}

omnetpp::cValue MaxStreamDataFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: return (omnetpp::intval_t)(pp->getStreamId());
        case FIELD_maximumStreamData: return (omnetpp::intval_t)(pp->getMaximumStreamData());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MaxStreamDataFrameHeader' as cValue -- field index out of range?", field);
    }
}

void MaxStreamDataFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: pp->setStreamId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_maximumStreamData: pp->setMaximumStreamData(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxStreamDataFrameHeader'", field);
    }
}

const char *MaxStreamDataFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr MaxStreamDataFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MaxStreamDataFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MaxStreamDataFrameHeader *pp = omnetpp::fromAnyPtr<MaxStreamDataFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MaxStreamDataFrameHeader'", field);
    }
}

Register_Class(DataBlockedFrameHeader)

DataBlockedFrameHeader::DataBlockedFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_DATA_BLOCKED);

}

DataBlockedFrameHeader::DataBlockedFrameHeader(const DataBlockedFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

DataBlockedFrameHeader::~DataBlockedFrameHeader()
{
}

DataBlockedFrameHeader& DataBlockedFrameHeader::operator=(const DataBlockedFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void DataBlockedFrameHeader::copy(const DataBlockedFrameHeader& other)
{
    this->dataLimit = other.dataLimit;
}

void DataBlockedFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->dataLimit);
}

void DataBlockedFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->dataLimit);
}

VariableLengthInteger DataBlockedFrameHeader::getDataLimit() const
{
    return this->dataLimit;
}

void DataBlockedFrameHeader::setDataLimit(VariableLengthInteger dataLimit)
{
    handleChange();
    this->dataLimit = dataLimit;
}

class DataBlockedFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_dataLimit,
    };
  public:
    DataBlockedFrameHeaderDescriptor();
    virtual ~DataBlockedFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(DataBlockedFrameHeaderDescriptor)

DataBlockedFrameHeaderDescriptor::DataBlockedFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::DataBlockedFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

DataBlockedFrameHeaderDescriptor::~DataBlockedFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool DataBlockedFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<DataBlockedFrameHeader *>(obj)!=nullptr;
}

const char **DataBlockedFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *DataBlockedFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string DataBlockedFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void DataBlockedFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int DataBlockedFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int DataBlockedFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_dataLimit
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *DataBlockedFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "dataLimit",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int DataBlockedFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "dataLimit") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *DataBlockedFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_dataLimit
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **DataBlockedFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *DataBlockedFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int DataBlockedFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void DataBlockedFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'DataBlockedFrameHeader'", field);
    }
}

const char *DataBlockedFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string DataBlockedFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dataLimit: return uint642string(pp->getDataLimit());
        default: return "";
    }
}

void DataBlockedFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dataLimit: pp->setDataLimit(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'DataBlockedFrameHeader'", field);
    }
}

omnetpp::cValue DataBlockedFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dataLimit: return (omnetpp::intval_t)(pp->getDataLimit());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'DataBlockedFrameHeader' as cValue -- field index out of range?", field);
    }
}

void DataBlockedFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dataLimit: pp->setDataLimit(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'DataBlockedFrameHeader'", field);
    }
}

const char *DataBlockedFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr DataBlockedFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void DataBlockedFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    DataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<DataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'DataBlockedFrameHeader'", field);
    }
}

Register_Class(StreamDataBlockedFrameHeader)

StreamDataBlockedFrameHeader::StreamDataBlockedFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_STREAM_DATA_BLOCKED);

}

StreamDataBlockedFrameHeader::StreamDataBlockedFrameHeader(const StreamDataBlockedFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

StreamDataBlockedFrameHeader::~StreamDataBlockedFrameHeader()
{
}

StreamDataBlockedFrameHeader& StreamDataBlockedFrameHeader::operator=(const StreamDataBlockedFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void StreamDataBlockedFrameHeader::copy(const StreamDataBlockedFrameHeader& other)
{
    this->streamId = other.streamId;
    this->streamDataLimit = other.streamDataLimit;
}

void StreamDataBlockedFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->streamId);
    doParsimPacking(b,this->streamDataLimit);
}

void StreamDataBlockedFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->streamId);
    doParsimUnpacking(b,this->streamDataLimit);
}

VariableLengthInteger StreamDataBlockedFrameHeader::getStreamId() const
{
    return this->streamId;
}

void StreamDataBlockedFrameHeader::setStreamId(VariableLengthInteger streamId)
{
    handleChange();
    this->streamId = streamId;
}

VariableLengthInteger StreamDataBlockedFrameHeader::getStreamDataLimit() const
{
    return this->streamDataLimit;
}

void StreamDataBlockedFrameHeader::setStreamDataLimit(VariableLengthInteger streamDataLimit)
{
    handleChange();
    this->streamDataLimit = streamDataLimit;
}

class StreamDataBlockedFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_streamId,
        FIELD_streamDataLimit,
    };
  public:
    StreamDataBlockedFrameHeaderDescriptor();
    virtual ~StreamDataBlockedFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(StreamDataBlockedFrameHeaderDescriptor)

StreamDataBlockedFrameHeaderDescriptor::StreamDataBlockedFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::StreamDataBlockedFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

StreamDataBlockedFrameHeaderDescriptor::~StreamDataBlockedFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool StreamDataBlockedFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<StreamDataBlockedFrameHeader *>(obj)!=nullptr;
}

const char **StreamDataBlockedFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *StreamDataBlockedFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string StreamDataBlockedFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void StreamDataBlockedFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int StreamDataBlockedFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int StreamDataBlockedFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_streamId
        FD_ISEDITABLE,    // FIELD_streamDataLimit
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *StreamDataBlockedFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "streamId",
        "streamDataLimit",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int StreamDataBlockedFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "streamId") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "streamDataLimit") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *StreamDataBlockedFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_streamId
        "inet::quic::VariableLengthInteger",    // FIELD_streamDataLimit
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **StreamDataBlockedFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *StreamDataBlockedFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int StreamDataBlockedFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void StreamDataBlockedFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'StreamDataBlockedFrameHeader'", field);
    }
}

const char *StreamDataBlockedFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string StreamDataBlockedFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: return uint642string(pp->getStreamId());
        case FIELD_streamDataLimit: return uint642string(pp->getStreamDataLimit());
        default: return "";
    }
}

void StreamDataBlockedFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: pp->setStreamId(string2uint64(value)); break;
        case FIELD_streamDataLimit: pp->setStreamDataLimit(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamDataBlockedFrameHeader'", field);
    }
}

omnetpp::cValue StreamDataBlockedFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: return (omnetpp::intval_t)(pp->getStreamId());
        case FIELD_streamDataLimit: return (omnetpp::intval_t)(pp->getStreamDataLimit());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'StreamDataBlockedFrameHeader' as cValue -- field index out of range?", field);
    }
}

void StreamDataBlockedFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_streamId: pp->setStreamId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_streamDataLimit: pp->setStreamDataLimit(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamDataBlockedFrameHeader'", field);
    }
}

const char *StreamDataBlockedFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr StreamDataBlockedFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void StreamDataBlockedFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    StreamDataBlockedFrameHeader *pp = omnetpp::fromAnyPtr<StreamDataBlockedFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'StreamDataBlockedFrameHeader'", field);
    }
}

Register_Class(PingFrameHeader)

PingFrameHeader::PingFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setChunkLength(B(1));
    this->setFrameType(FRAME_HEADER_TYPE_PING);
}

PingFrameHeader::PingFrameHeader(const PingFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

PingFrameHeader::~PingFrameHeader()
{
}

PingFrameHeader& PingFrameHeader::operator=(const PingFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void PingFrameHeader::copy(const PingFrameHeader& other)
{
}

void PingFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
}

void PingFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
}

class PingFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    PingFrameHeaderDescriptor();
    virtual ~PingFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(PingFrameHeaderDescriptor)

PingFrameHeaderDescriptor::PingFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::PingFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

PingFrameHeaderDescriptor::~PingFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool PingFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<PingFrameHeader *>(obj)!=nullptr;
}

const char **PingFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *PingFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string PingFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void PingFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int PingFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int PingFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *PingFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int PingFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *PingFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **PingFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *PingFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int PingFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void PingFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'PingFrameHeader'", field);
    }
}

const char *PingFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string PingFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void PingFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PingFrameHeader'", field);
    }
}

omnetpp::cValue PingFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'PingFrameHeader' as cValue -- field index out of range?", field);
    }
}

void PingFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PingFrameHeader'", field);
    }
}

const char *PingFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr PingFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void PingFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    PingFrameHeader *pp = omnetpp::fromAnyPtr<PingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PingFrameHeader'", field);
    }
}

Register_Class(PaddingFrameHeader)

PaddingFrameHeader::PaddingFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setChunkLength(B(1));
    this->setFrameType(FRAME_HEADER_TYPE_PADDING);
}

PaddingFrameHeader::PaddingFrameHeader(const PaddingFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

PaddingFrameHeader::~PaddingFrameHeader()
{
}

PaddingFrameHeader& PaddingFrameHeader::operator=(const PaddingFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void PaddingFrameHeader::copy(const PaddingFrameHeader& other)
{
}

void PaddingFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
}

void PaddingFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
}

class PaddingFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    PaddingFrameHeaderDescriptor();
    virtual ~PaddingFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(PaddingFrameHeaderDescriptor)

PaddingFrameHeaderDescriptor::PaddingFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::PaddingFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

PaddingFrameHeaderDescriptor::~PaddingFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool PaddingFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<PaddingFrameHeader *>(obj)!=nullptr;
}

const char **PaddingFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *PaddingFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string PaddingFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void PaddingFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int PaddingFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int PaddingFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *PaddingFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int PaddingFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *PaddingFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **PaddingFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *PaddingFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int PaddingFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void PaddingFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'PaddingFrameHeader'", field);
    }
}

const char *PaddingFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string PaddingFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void PaddingFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PaddingFrameHeader'", field);
    }
}

omnetpp::cValue PaddingFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'PaddingFrameHeader' as cValue -- field index out of range?", field);
    }
}

void PaddingFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PaddingFrameHeader'", field);
    }
}

const char *PaddingFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr PaddingFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void PaddingFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    PaddingFrameHeader *pp = omnetpp::fromAnyPtr<PaddingFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PaddingFrameHeader'", field);
    }
}

Register_Class(CryptoFrameHeader)

CryptoFrameHeader::CryptoFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_CRYPTO);

}

CryptoFrameHeader::CryptoFrameHeader(const CryptoFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

CryptoFrameHeader::~CryptoFrameHeader()
{
}

CryptoFrameHeader& CryptoFrameHeader::operator=(const CryptoFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void CryptoFrameHeader::copy(const CryptoFrameHeader& other)
{
    this->offset = other.offset;
    this->length = other.length;
    this->containsTransportParameters = other.containsTransportParameters;
}

void CryptoFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->offset);
    doParsimPacking(b,this->length);
    doParsimPacking(b,this->containsTransportParameters);
}

void CryptoFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->offset);
    doParsimUnpacking(b,this->length);
    doParsimUnpacking(b,this->containsTransportParameters);
}

VariableLengthInteger CryptoFrameHeader::getOffset() const
{
    return this->offset;
}

void CryptoFrameHeader::setOffset(VariableLengthInteger offset)
{
    handleChange();
    this->offset = offset;
}

VariableLengthInteger CryptoFrameHeader::getLength() const
{
    return this->length;
}

void CryptoFrameHeader::setLength(VariableLengthInteger length)
{
    handleChange();
    this->length = length;
}

bool CryptoFrameHeader::getContainsTransportParameters() const
{
    return this->containsTransportParameters;
}

void CryptoFrameHeader::setContainsTransportParameters(bool containsTransportParameters)
{
    handleChange();
    this->containsTransportParameters = containsTransportParameters;
}

class CryptoFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_offset,
        FIELD_length,
        FIELD_containsTransportParameters,
    };
  public:
    CryptoFrameHeaderDescriptor();
    virtual ~CryptoFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(CryptoFrameHeaderDescriptor)

CryptoFrameHeaderDescriptor::CryptoFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::CryptoFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

CryptoFrameHeaderDescriptor::~CryptoFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool CryptoFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<CryptoFrameHeader *>(obj)!=nullptr;
}

const char **CryptoFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *CryptoFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string CryptoFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void CryptoFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int CryptoFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int CryptoFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_offset
        FD_ISEDITABLE,    // FIELD_length
        FD_ISEDITABLE,    // FIELD_containsTransportParameters
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *CryptoFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "offset",
        "length",
        "containsTransportParameters",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int CryptoFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "offset") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "length") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "containsTransportParameters") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *CryptoFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_offset
        "inet::quic::VariableLengthInteger",    // FIELD_length
        "bool",    // FIELD_containsTransportParameters
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **CryptoFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *CryptoFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int CryptoFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void CryptoFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'CryptoFrameHeader'", field);
    }
}

const char *CryptoFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string CryptoFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_offset: return uint642string(pp->getOffset());
        case FIELD_length: return uint642string(pp->getLength());
        case FIELD_containsTransportParameters: return bool2string(pp->getContainsTransportParameters());
        default: return "";
    }
}

void CryptoFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_offset: pp->setOffset(string2uint64(value)); break;
        case FIELD_length: pp->setLength(string2uint64(value)); break;
        case FIELD_containsTransportParameters: pp->setContainsTransportParameters(string2bool(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'CryptoFrameHeader'", field);
    }
}

omnetpp::cValue CryptoFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_offset: return (omnetpp::intval_t)(pp->getOffset());
        case FIELD_length: return (omnetpp::intval_t)(pp->getLength());
        case FIELD_containsTransportParameters: return pp->getContainsTransportParameters();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'CryptoFrameHeader' as cValue -- field index out of range?", field);
    }
}

void CryptoFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_offset: pp->setOffset(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_length: pp->setLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_containsTransportParameters: pp->setContainsTransportParameters(value.boolValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'CryptoFrameHeader'", field);
    }
}

const char *CryptoFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr CryptoFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void CryptoFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    CryptoFrameHeader *pp = omnetpp::fromAnyPtr<CryptoFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'CryptoFrameHeader'", field);
    }
}

Register_Class(TransportParametersExtension)

TransportParametersExtension::TransportParametersExtension() : ::inet::FieldsChunk()
{
}

TransportParametersExtension::TransportParametersExtension(const TransportParametersExtension& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

TransportParametersExtension::~TransportParametersExtension()
{
}

TransportParametersExtension& TransportParametersExtension::operator=(const TransportParametersExtension& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void TransportParametersExtension::copy(const TransportParametersExtension& other)
{
    this->initialMaxData = other.initialMaxData;
    this->initialMaxStreamDataBidiLocal = other.initialMaxStreamDataBidiLocal;
    this->initialMaxStreamDataBidiRemote = other.initialMaxStreamDataBidiRemote;
    this->initialMaxStreamDataUni = other.initialMaxStreamDataUni;
}

void TransportParametersExtension::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->initialMaxData);
    doParsimPacking(b,this->initialMaxStreamDataBidiLocal);
    doParsimPacking(b,this->initialMaxStreamDataBidiRemote);
    doParsimPacking(b,this->initialMaxStreamDataUni);
}

void TransportParametersExtension::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->initialMaxData);
    doParsimUnpacking(b,this->initialMaxStreamDataBidiLocal);
    doParsimUnpacking(b,this->initialMaxStreamDataBidiRemote);
    doParsimUnpacking(b,this->initialMaxStreamDataUni);
}

VariableLengthInteger TransportParametersExtension::getInitialMaxData() const
{
    return this->initialMaxData;
}

void TransportParametersExtension::setInitialMaxData(VariableLengthInteger initialMaxData)
{
    handleChange();
    this->initialMaxData = initialMaxData;
}

VariableLengthInteger TransportParametersExtension::getInitialMaxStreamDataBidiLocal() const
{
    return this->initialMaxStreamDataBidiLocal;
}

void TransportParametersExtension::setInitialMaxStreamDataBidiLocal(VariableLengthInteger initialMaxStreamDataBidiLocal)
{
    handleChange();
    this->initialMaxStreamDataBidiLocal = initialMaxStreamDataBidiLocal;
}

VariableLengthInteger TransportParametersExtension::getInitialMaxStreamDataBidiRemote() const
{
    return this->initialMaxStreamDataBidiRemote;
}

void TransportParametersExtension::setInitialMaxStreamDataBidiRemote(VariableLengthInteger initialMaxStreamDataBidiRemote)
{
    handleChange();
    this->initialMaxStreamDataBidiRemote = initialMaxStreamDataBidiRemote;
}

VariableLengthInteger TransportParametersExtension::getInitialMaxStreamDataUni() const
{
    return this->initialMaxStreamDataUni;
}

void TransportParametersExtension::setInitialMaxStreamDataUni(VariableLengthInteger initialMaxStreamDataUni)
{
    handleChange();
    this->initialMaxStreamDataUni = initialMaxStreamDataUni;
}

class TransportParametersExtensionDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_initialMaxData,
        FIELD_initialMaxStreamDataBidiLocal,
        FIELD_initialMaxStreamDataBidiRemote,
        FIELD_initialMaxStreamDataUni,
    };
  public:
    TransportParametersExtensionDescriptor();
    virtual ~TransportParametersExtensionDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(TransportParametersExtensionDescriptor)

TransportParametersExtensionDescriptor::TransportParametersExtensionDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::TransportParametersExtension)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

TransportParametersExtensionDescriptor::~TransportParametersExtensionDescriptor()
{
    delete[] propertyNames;
}

bool TransportParametersExtensionDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<TransportParametersExtension *>(obj)!=nullptr;
}

const char **TransportParametersExtensionDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TransportParametersExtensionDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TransportParametersExtensionDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TransportParametersExtensionDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TransportParametersExtensionDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int TransportParametersExtensionDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_initialMaxData
        FD_ISEDITABLE,    // FIELD_initialMaxStreamDataBidiLocal
        FD_ISEDITABLE,    // FIELD_initialMaxStreamDataBidiRemote
        FD_ISEDITABLE,    // FIELD_initialMaxStreamDataUni
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *TransportParametersExtensionDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "initialMaxData",
        "initialMaxStreamDataBidiLocal",
        "initialMaxStreamDataBidiRemote",
        "initialMaxStreamDataUni",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int TransportParametersExtensionDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "initialMaxData") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "initialMaxStreamDataBidiLocal") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "initialMaxStreamDataBidiRemote") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "initialMaxStreamDataUni") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *TransportParametersExtensionDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_initialMaxData
        "inet::quic::VariableLengthInteger",    // FIELD_initialMaxStreamDataBidiLocal
        "inet::quic::VariableLengthInteger",    // FIELD_initialMaxStreamDataBidiRemote
        "inet::quic::VariableLengthInteger",    // FIELD_initialMaxStreamDataUni
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **TransportParametersExtensionDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *TransportParametersExtensionDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int TransportParametersExtensionDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TransportParametersExtensionDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'TransportParametersExtension'", field);
    }
}

const char *TransportParametersExtensionDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TransportParametersExtensionDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        case FIELD_initialMaxData: return uint642string(pp->getInitialMaxData());
        case FIELD_initialMaxStreamDataBidiLocal: return uint642string(pp->getInitialMaxStreamDataBidiLocal());
        case FIELD_initialMaxStreamDataBidiRemote: return uint642string(pp->getInitialMaxStreamDataBidiRemote());
        case FIELD_initialMaxStreamDataUni: return uint642string(pp->getInitialMaxStreamDataUni());
        default: return "";
    }
}

void TransportParametersExtensionDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        case FIELD_initialMaxData: pp->setInitialMaxData(string2uint64(value)); break;
        case FIELD_initialMaxStreamDataBidiLocal: pp->setInitialMaxStreamDataBidiLocal(string2uint64(value)); break;
        case FIELD_initialMaxStreamDataBidiRemote: pp->setInitialMaxStreamDataBidiRemote(string2uint64(value)); break;
        case FIELD_initialMaxStreamDataUni: pp->setInitialMaxStreamDataUni(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TransportParametersExtension'", field);
    }
}

omnetpp::cValue TransportParametersExtensionDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        case FIELD_initialMaxData: return (omnetpp::intval_t)(pp->getInitialMaxData());
        case FIELD_initialMaxStreamDataBidiLocal: return (omnetpp::intval_t)(pp->getInitialMaxStreamDataBidiLocal());
        case FIELD_initialMaxStreamDataBidiRemote: return (omnetpp::intval_t)(pp->getInitialMaxStreamDataBidiRemote());
        case FIELD_initialMaxStreamDataUni: return (omnetpp::intval_t)(pp->getInitialMaxStreamDataUni());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'TransportParametersExtension' as cValue -- field index out of range?", field);
    }
}

void TransportParametersExtensionDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        case FIELD_initialMaxData: pp->setInitialMaxData(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_initialMaxStreamDataBidiLocal: pp->setInitialMaxStreamDataBidiLocal(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_initialMaxStreamDataBidiRemote: pp->setInitialMaxStreamDataBidiRemote(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_initialMaxStreamDataUni: pp->setInitialMaxStreamDataUni(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TransportParametersExtension'", field);
    }
}

const char *TransportParametersExtensionDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr TransportParametersExtensionDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TransportParametersExtensionDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    TransportParametersExtension *pp = omnetpp::fromAnyPtr<TransportParametersExtension>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TransportParametersExtension'", field);
    }
}

Register_Class(HandshakeDoneFrameHeader)

HandshakeDoneFrameHeader::HandshakeDoneFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setChunkLength(B(1));
    this->setFrameType(FRAME_HEADER_TYPE_HANDSHAKE_DONE);
}

HandshakeDoneFrameHeader::HandshakeDoneFrameHeader(const HandshakeDoneFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

HandshakeDoneFrameHeader::~HandshakeDoneFrameHeader()
{
}

HandshakeDoneFrameHeader& HandshakeDoneFrameHeader::operator=(const HandshakeDoneFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void HandshakeDoneFrameHeader::copy(const HandshakeDoneFrameHeader& other)
{
}

void HandshakeDoneFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
}

void HandshakeDoneFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
}

class HandshakeDoneFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    HandshakeDoneFrameHeaderDescriptor();
    virtual ~HandshakeDoneFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(HandshakeDoneFrameHeaderDescriptor)

HandshakeDoneFrameHeaderDescriptor::HandshakeDoneFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::HandshakeDoneFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

HandshakeDoneFrameHeaderDescriptor::~HandshakeDoneFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool HandshakeDoneFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<HandshakeDoneFrameHeader *>(obj)!=nullptr;
}

const char **HandshakeDoneFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *HandshakeDoneFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string HandshakeDoneFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void HandshakeDoneFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int HandshakeDoneFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int HandshakeDoneFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *HandshakeDoneFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int HandshakeDoneFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *HandshakeDoneFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **HandshakeDoneFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *HandshakeDoneFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int HandshakeDoneFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void HandshakeDoneFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'HandshakeDoneFrameHeader'", field);
    }
}

const char *HandshakeDoneFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string HandshakeDoneFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void HandshakeDoneFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakeDoneFrameHeader'", field);
    }
}

omnetpp::cValue HandshakeDoneFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'HandshakeDoneFrameHeader' as cValue -- field index out of range?", field);
    }
}

void HandshakeDoneFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakeDoneFrameHeader'", field);
    }
}

const char *HandshakeDoneFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr HandshakeDoneFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void HandshakeDoneFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakeDoneFrameHeader *pp = omnetpp::fromAnyPtr<HandshakeDoneFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakeDoneFrameHeader'", field);
    }
}

Register_Class(ConnectionCloseFrameHeader)

ConnectionCloseFrameHeader::ConnectionCloseFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_CONNECTION_CLOSE_QUIC);

}

ConnectionCloseFrameHeader::ConnectionCloseFrameHeader(const ConnectionCloseFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

ConnectionCloseFrameHeader::~ConnectionCloseFrameHeader()
{
}

ConnectionCloseFrameHeader& ConnectionCloseFrameHeader::operator=(const ConnectionCloseFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void ConnectionCloseFrameHeader::copy(const ConnectionCloseFrameHeader& other)
{
    this->errorCode = other.errorCode;
}

void ConnectionCloseFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->errorCode);
}

void ConnectionCloseFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->errorCode);
}

VariableLengthInteger ConnectionCloseFrameHeader::getErrorCode() const
{
    return this->errorCode;
}

void ConnectionCloseFrameHeader::setErrorCode(VariableLengthInteger errorCode)
{
    handleChange();
    this->errorCode = errorCode;
}

class ConnectionCloseFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_errorCode,
    };
  public:
    ConnectionCloseFrameHeaderDescriptor();
    virtual ~ConnectionCloseFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(ConnectionCloseFrameHeaderDescriptor)

ConnectionCloseFrameHeaderDescriptor::ConnectionCloseFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::ConnectionCloseFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

ConnectionCloseFrameHeaderDescriptor::~ConnectionCloseFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool ConnectionCloseFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<ConnectionCloseFrameHeader *>(obj)!=nullptr;
}

const char **ConnectionCloseFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *ConnectionCloseFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string ConnectionCloseFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void ConnectionCloseFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int ConnectionCloseFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int ConnectionCloseFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_errorCode
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *ConnectionCloseFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "errorCode",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int ConnectionCloseFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "errorCode") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *ConnectionCloseFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_errorCode
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **ConnectionCloseFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *ConnectionCloseFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int ConnectionCloseFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void ConnectionCloseFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'ConnectionCloseFrameHeader'", field);
    }
}

const char *ConnectionCloseFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string ConnectionCloseFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_errorCode: return uint642string(pp->getErrorCode());
        default: return "";
    }
}

void ConnectionCloseFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_errorCode: pp->setErrorCode(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ConnectionCloseFrameHeader'", field);
    }
}

omnetpp::cValue ConnectionCloseFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_errorCode: return (omnetpp::intval_t)(pp->getErrorCode());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'ConnectionCloseFrameHeader' as cValue -- field index out of range?", field);
    }
}

void ConnectionCloseFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_errorCode: pp->setErrorCode(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ConnectionCloseFrameHeader'", field);
    }
}

const char *ConnectionCloseFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr ConnectionCloseFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void ConnectionCloseFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    ConnectionCloseFrameHeader *pp = omnetpp::fromAnyPtr<ConnectionCloseFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ConnectionCloseFrameHeader'", field);
    }
}

Register_Class(NewTokenFrameHeader)

NewTokenFrameHeader::NewTokenFrameHeader() : ::inet::quic::FrameHeader()
{
    this->setFrameType(FRAME_HEADER_TYPE_NEW_TOKEN);

}

NewTokenFrameHeader::NewTokenFrameHeader(const NewTokenFrameHeader& other) : ::inet::quic::FrameHeader(other)
{
    copy(other);
}

NewTokenFrameHeader::~NewTokenFrameHeader()
{
}

NewTokenFrameHeader& NewTokenFrameHeader::operator=(const NewTokenFrameHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::FrameHeader::operator=(other);
    copy(other);
    return *this;
}

void NewTokenFrameHeader::copy(const NewTokenFrameHeader& other)
{
    this->tokenLength = other.tokenLength;
    this->token = other.token;
}

void NewTokenFrameHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::FrameHeader::parsimPack(b);
    doParsimPacking(b,this->tokenLength);
    doParsimPacking(b,this->token);
}

void NewTokenFrameHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::FrameHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->tokenLength);
    doParsimUnpacking(b,this->token);
}

VariableLengthInteger NewTokenFrameHeader::getTokenLength() const
{
    return this->tokenLength;
}

void NewTokenFrameHeader::setTokenLength(VariableLengthInteger tokenLength)
{
    handleChange();
    this->tokenLength = tokenLength;
}

uint32_t NewTokenFrameHeader::getToken() const
{
    return this->token;
}

void NewTokenFrameHeader::setToken(uint32_t token)
{
    handleChange();
    this->token = token;
}

class NewTokenFrameHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_tokenLength,
        FIELD_token,
    };
  public:
    NewTokenFrameHeaderDescriptor();
    virtual ~NewTokenFrameHeaderDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(NewTokenFrameHeaderDescriptor)

NewTokenFrameHeaderDescriptor::NewTokenFrameHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::NewTokenFrameHeader)), "inet::quic::FrameHeader")
{
    propertyNames = nullptr;
}

NewTokenFrameHeaderDescriptor::~NewTokenFrameHeaderDescriptor()
{
    delete[] propertyNames;
}

bool NewTokenFrameHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<NewTokenFrameHeader *>(obj)!=nullptr;
}

const char **NewTokenFrameHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *NewTokenFrameHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string NewTokenFrameHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void NewTokenFrameHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int NewTokenFrameHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int NewTokenFrameHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_tokenLength
        FD_ISEDITABLE,    // FIELD_token
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *NewTokenFrameHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "tokenLength",
        "token",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int NewTokenFrameHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "tokenLength") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "token") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *NewTokenFrameHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::quic::VariableLengthInteger",    // FIELD_tokenLength
        "uint32_t",    // FIELD_token
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **NewTokenFrameHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *NewTokenFrameHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int NewTokenFrameHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void NewTokenFrameHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'NewTokenFrameHeader'", field);
    }
}

const char *NewTokenFrameHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string NewTokenFrameHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_tokenLength: return uint642string(pp->getTokenLength());
        case FIELD_token: return ulong2string(pp->getToken());
        default: return "";
    }
}

void NewTokenFrameHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_tokenLength: pp->setTokenLength(string2uint64(value)); break;
        case FIELD_token: pp->setToken(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NewTokenFrameHeader'", field);
    }
}

omnetpp::cValue NewTokenFrameHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_tokenLength: return (omnetpp::intval_t)(pp->getTokenLength());
        case FIELD_token: return (omnetpp::intval_t)(pp->getToken());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'NewTokenFrameHeader' as cValue -- field index out of range?", field);
    }
}

void NewTokenFrameHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        case FIELD_tokenLength: pp->setTokenLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_token: pp->setToken(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NewTokenFrameHeader'", field);
    }
}

const char *NewTokenFrameHeaderDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr NewTokenFrameHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void NewTokenFrameHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    NewTokenFrameHeader *pp = omnetpp::fromAnyPtr<NewTokenFrameHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'NewTokenFrameHeader'", field);
    }
}

}  // namespace quic
}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

