//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/transportlayer/quic/packet/PacketHeader.msg.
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
#include "PacketHeader_m.h"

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

Register_Enum(inet::quic::PacketHeaderForm, (inet::quic::PacketHeaderForm::PACKET_HEADER_FORM_SHORT, inet::quic::PacketHeaderForm::PACKET_HEADER_FORM_LONG));

Register_Enum(inet::quic::LongPacketHeaderType, (inet::quic::LongPacketHeaderType::LONG_PACKET_HEADER_TYPE_INITIAL, inet::quic::LongPacketHeaderType::LONG_PACKET_HEADER_TYPE_0RTT, inet::quic::LongPacketHeaderType::LONG_PACKET_HEADER_TYPE_HANDSHAKE, inet::quic::LongPacketHeaderType::LONG_PACKET_HEADER_TYPE_RETRY));

Register_Class(PacketHeader)

PacketHeader::PacketHeader() : ::inet::FieldsChunk()
{
}

PacketHeader::PacketHeader(const PacketHeader& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

PacketHeader::~PacketHeader()
{
}

PacketHeader& PacketHeader::operator=(const PacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void PacketHeader::copy(const PacketHeader& other)
{
    this->headerForm = other.headerForm;
}

void PacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->headerForm);
}

void PacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->headerForm);
}

uint8_t PacketHeader::getHeaderForm() const
{
    return this->headerForm;
}

void PacketHeader::setHeaderForm(uint8_t headerForm)
{
    handleChange();
    this->headerForm = headerForm;
}

class PacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_headerForm,
    };
  public:
    PacketHeaderDescriptor();
    virtual ~PacketHeaderDescriptor();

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

Register_ClassDescriptor(PacketHeaderDescriptor)

PacketHeaderDescriptor::PacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::PacketHeader)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

PacketHeaderDescriptor::~PacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool PacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<PacketHeader *>(obj)!=nullptr;
}

const char **PacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *PacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string PacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void PacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int PacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int PacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_headerForm
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *PacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "headerForm",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int PacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "headerForm") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *PacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_headerForm
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **PacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *PacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int PacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void PacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'PacketHeader'", field);
    }
}

const char *PacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string PacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerForm: return ulong2string(pp->getHeaderForm());
        default: return "";
    }
}

void PacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerForm: pp->setHeaderForm(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PacketHeader'", field);
    }
}

omnetpp::cValue PacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerForm: return (omnetpp::intval_t)(pp->getHeaderForm());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'PacketHeader' as cValue -- field index out of range?", field);
    }
}

void PacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerForm: pp->setHeaderForm(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PacketHeader'", field);
    }
}

const char *PacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr PacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void PacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    PacketHeader *pp = omnetpp::fromAnyPtr<PacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'PacketHeader'", field);
    }
}

Register_Class(LongPacketHeader)

LongPacketHeader::LongPacketHeader() : ::inet::quic::PacketHeader()
{
    this->setHeaderForm(PACKET_HEADER_FORM_LONG);

}

LongPacketHeader::LongPacketHeader(const LongPacketHeader& other) : ::inet::quic::PacketHeader(other)
{
    copy(other);
}

LongPacketHeader::~LongPacketHeader()
{
}

LongPacketHeader& LongPacketHeader::operator=(const LongPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::PacketHeader::operator=(other);
    copy(other);
    return *this;
}

void LongPacketHeader::copy(const LongPacketHeader& other)
{
    this->longPacketType = other.longPacketType;
    this->version = other.version;
    this->dstConnectionIdLength = other.dstConnectionIdLength;
    this->dstConnectionId = other.dstConnectionId;
    this->srcConnectionIdLength = other.srcConnectionIdLength;
    this->srcConnectionId = other.srcConnectionId;
}

void LongPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::PacketHeader::parsimPack(b);
    doParsimPacking(b,this->longPacketType);
    doParsimPacking(b,this->version);
    doParsimPacking(b,this->dstConnectionIdLength);
    doParsimPacking(b,this->dstConnectionId);
    doParsimPacking(b,this->srcConnectionIdLength);
    doParsimPacking(b,this->srcConnectionId);
}

void LongPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::PacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->longPacketType);
    doParsimUnpacking(b,this->version);
    doParsimUnpacking(b,this->dstConnectionIdLength);
    doParsimUnpacking(b,this->dstConnectionId);
    doParsimUnpacking(b,this->srcConnectionIdLength);
    doParsimUnpacking(b,this->srcConnectionId);
}

uint8_t LongPacketHeader::getLongPacketType() const
{
    return this->longPacketType;
}

void LongPacketHeader::setLongPacketType(uint8_t longPacketType)
{
    handleChange();
    this->longPacketType = longPacketType;
}

uint32_t LongPacketHeader::getVersion() const
{
    return this->version;
}

void LongPacketHeader::setVersion(uint32_t version)
{
    handleChange();
    this->version = version;
}

uint8_t LongPacketHeader::getDstConnectionIdLength() const
{
    return this->dstConnectionIdLength;
}

void LongPacketHeader::setDstConnectionIdLength(uint8_t dstConnectionIdLength)
{
    handleChange();
    this->dstConnectionIdLength = dstConnectionIdLength;
}

uint64_t LongPacketHeader::getDstConnectionId() const
{
    return this->dstConnectionId;
}

void LongPacketHeader::setDstConnectionId(uint64_t dstConnectionId)
{
    handleChange();
    this->dstConnectionId = dstConnectionId;
}

uint8_t LongPacketHeader::getSrcConnectionIdLength() const
{
    return this->srcConnectionIdLength;
}

void LongPacketHeader::setSrcConnectionIdLength(uint8_t srcConnectionIdLength)
{
    handleChange();
    this->srcConnectionIdLength = srcConnectionIdLength;
}

uint64_t LongPacketHeader::getSrcConnectionId() const
{
    return this->srcConnectionId;
}

void LongPacketHeader::setSrcConnectionId(uint64_t srcConnectionId)
{
    handleChange();
    this->srcConnectionId = srcConnectionId;
}

class LongPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_longPacketType,
        FIELD_version,
        FIELD_dstConnectionIdLength,
        FIELD_dstConnectionId,
        FIELD_srcConnectionIdLength,
        FIELD_srcConnectionId,
    };
  public:
    LongPacketHeaderDescriptor();
    virtual ~LongPacketHeaderDescriptor();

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

Register_ClassDescriptor(LongPacketHeaderDescriptor)

LongPacketHeaderDescriptor::LongPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::LongPacketHeader)), "inet::quic::PacketHeader")
{
    propertyNames = nullptr;
}

LongPacketHeaderDescriptor::~LongPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool LongPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<LongPacketHeader *>(obj)!=nullptr;
}

const char **LongPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *LongPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string LongPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void LongPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int LongPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 6+base->getFieldCount() : 6;
}

unsigned int LongPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_longPacketType
        FD_ISEDITABLE,    // FIELD_version
        FD_ISEDITABLE,    // FIELD_dstConnectionIdLength
        FD_ISEDITABLE,    // FIELD_dstConnectionId
        FD_ISEDITABLE,    // FIELD_srcConnectionIdLength
        FD_ISEDITABLE,    // FIELD_srcConnectionId
    };
    return (field >= 0 && field < 6) ? fieldTypeFlags[field] : 0;
}

const char *LongPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "longPacketType",
        "version",
        "dstConnectionIdLength",
        "dstConnectionId",
        "srcConnectionIdLength",
        "srcConnectionId",
    };
    return (field >= 0 && field < 6) ? fieldNames[field] : nullptr;
}

int LongPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "longPacketType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "version") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "dstConnectionIdLength") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "dstConnectionId") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "srcConnectionIdLength") == 0) return baseIndex + 4;
    if (strcmp(fieldName, "srcConnectionId") == 0) return baseIndex + 5;
    return base ? base->findField(fieldName) : -1;
}

const char *LongPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_longPacketType
        "uint32_t",    // FIELD_version
        "uint8_t",    // FIELD_dstConnectionIdLength
        "uint64_t",    // FIELD_dstConnectionId
        "uint8_t",    // FIELD_srcConnectionIdLength
        "uint64_t",    // FIELD_srcConnectionId
    };
    return (field >= 0 && field < 6) ? fieldTypeStrings[field] : nullptr;
}

const char **LongPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *LongPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int LongPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void LongPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'LongPacketHeader'", field);
    }
}

const char *LongPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string LongPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_longPacketType: return ulong2string(pp->getLongPacketType());
        case FIELD_version: return ulong2string(pp->getVersion());
        case FIELD_dstConnectionIdLength: return ulong2string(pp->getDstConnectionIdLength());
        case FIELD_dstConnectionId: return uint642string(pp->getDstConnectionId());
        case FIELD_srcConnectionIdLength: return ulong2string(pp->getSrcConnectionIdLength());
        case FIELD_srcConnectionId: return uint642string(pp->getSrcConnectionId());
        default: return "";
    }
}

void LongPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_longPacketType: pp->setLongPacketType(string2ulong(value)); break;
        case FIELD_version: pp->setVersion(string2ulong(value)); break;
        case FIELD_dstConnectionIdLength: pp->setDstConnectionIdLength(string2ulong(value)); break;
        case FIELD_dstConnectionId: pp->setDstConnectionId(string2uint64(value)); break;
        case FIELD_srcConnectionIdLength: pp->setSrcConnectionIdLength(string2ulong(value)); break;
        case FIELD_srcConnectionId: pp->setSrcConnectionId(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'LongPacketHeader'", field);
    }
}

omnetpp::cValue LongPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_longPacketType: return (omnetpp::intval_t)(pp->getLongPacketType());
        case FIELD_version: return (omnetpp::intval_t)(pp->getVersion());
        case FIELD_dstConnectionIdLength: return (omnetpp::intval_t)(pp->getDstConnectionIdLength());
        case FIELD_dstConnectionId: return (omnetpp::intval_t)(pp->getDstConnectionId());
        case FIELD_srcConnectionIdLength: return (omnetpp::intval_t)(pp->getSrcConnectionIdLength());
        case FIELD_srcConnectionId: return (omnetpp::intval_t)(pp->getSrcConnectionId());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'LongPacketHeader' as cValue -- field index out of range?", field);
    }
}

void LongPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_longPacketType: pp->setLongPacketType(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_version: pp->setVersion(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_dstConnectionIdLength: pp->setDstConnectionIdLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_dstConnectionId: pp->setDstConnectionId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_srcConnectionIdLength: pp->setSrcConnectionIdLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_srcConnectionId: pp->setSrcConnectionId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'LongPacketHeader'", field);
    }
}

const char *LongPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr LongPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void LongPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    LongPacketHeader *pp = omnetpp::fromAnyPtr<LongPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'LongPacketHeader'", field);
    }
}

Register_Class(VersionNegotiationPacketHeader)

VersionNegotiationPacketHeader::VersionNegotiationPacketHeader() : ::inet::quic::LongPacketHeader()
{
    this->setLongPacketType(0);
    this->setVersion(0);

}

VersionNegotiationPacketHeader::VersionNegotiationPacketHeader(const VersionNegotiationPacketHeader& other) : ::inet::quic::LongPacketHeader(other)
{
    copy(other);
}

VersionNegotiationPacketHeader::~VersionNegotiationPacketHeader()
{
    delete [] this->supportedVersion;
}

VersionNegotiationPacketHeader& VersionNegotiationPacketHeader::operator=(const VersionNegotiationPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::LongPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void VersionNegotiationPacketHeader::copy(const VersionNegotiationPacketHeader& other)
{
    delete [] this->supportedVersion;
    this->supportedVersion = (other.supportedVersion_arraysize==0) ? nullptr : new uint32_t[other.supportedVersion_arraysize];
    supportedVersion_arraysize = other.supportedVersion_arraysize;
    for (size_t i = 0; i < supportedVersion_arraysize; i++) {
        this->supportedVersion[i] = other.supportedVersion[i];
    }
}

void VersionNegotiationPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::LongPacketHeader::parsimPack(b);
    b->pack(supportedVersion_arraysize);
    doParsimArrayPacking(b,this->supportedVersion,supportedVersion_arraysize);
}

void VersionNegotiationPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::LongPacketHeader::parsimUnpack(b);
    delete [] this->supportedVersion;
    b->unpack(supportedVersion_arraysize);
    if (supportedVersion_arraysize == 0) {
        this->supportedVersion = nullptr;
    } else {
        this->supportedVersion = new uint32_t[supportedVersion_arraysize];
        doParsimArrayUnpacking(b,this->supportedVersion,supportedVersion_arraysize);
    }
}

size_t VersionNegotiationPacketHeader::getSupportedVersionArraySize() const
{
    return supportedVersion_arraysize;
}

uint32_t VersionNegotiationPacketHeader::getSupportedVersion(size_t k) const
{
    if (k >= supportedVersion_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)supportedVersion_arraysize, (unsigned long)k);
    return this->supportedVersion[k];
}

void VersionNegotiationPacketHeader::setSupportedVersionArraySize(size_t newSize)
{
    handleChange();
    uint32_t *supportedVersion2 = (newSize==0) ? nullptr : new uint32_t[newSize];
    size_t minSize = supportedVersion_arraysize < newSize ? supportedVersion_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        supportedVersion2[i] = this->supportedVersion[i];
    for (size_t i = minSize; i < newSize; i++)
        supportedVersion2[i] = 0;
    delete [] this->supportedVersion;
    this->supportedVersion = supportedVersion2;
    supportedVersion_arraysize = newSize;
}

void VersionNegotiationPacketHeader::setSupportedVersion(size_t k, uint32_t supportedVersion)
{
    if (k >= supportedVersion_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)supportedVersion_arraysize, (unsigned long)k);
    handleChange();
    this->supportedVersion[k] = supportedVersion;
}

void VersionNegotiationPacketHeader::insertSupportedVersion(size_t k, uint32_t supportedVersion)
{
    if (k > supportedVersion_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)supportedVersion_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = supportedVersion_arraysize + 1;
    uint32_t *supportedVersion2 = new uint32_t[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        supportedVersion2[i] = this->supportedVersion[i];
    supportedVersion2[k] = supportedVersion;
    for (i = k + 1; i < newSize; i++)
        supportedVersion2[i] = this->supportedVersion[i-1];
    delete [] this->supportedVersion;
    this->supportedVersion = supportedVersion2;
    supportedVersion_arraysize = newSize;
}

void VersionNegotiationPacketHeader::appendSupportedVersion(uint32_t supportedVersion)
{
    insertSupportedVersion(supportedVersion_arraysize, supportedVersion);
}

void VersionNegotiationPacketHeader::eraseSupportedVersion(size_t k)
{
    if (k >= supportedVersion_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)supportedVersion_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = supportedVersion_arraysize - 1;
    uint32_t *supportedVersion2 = (newSize == 0) ? nullptr : new uint32_t[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        supportedVersion2[i] = this->supportedVersion[i];
    for (i = k; i < newSize; i++)
        supportedVersion2[i] = this->supportedVersion[i+1];
    delete [] this->supportedVersion;
    this->supportedVersion = supportedVersion2;
    supportedVersion_arraysize = newSize;
}

class VersionNegotiationPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_supportedVersion,
    };
  public:
    VersionNegotiationPacketHeaderDescriptor();
    virtual ~VersionNegotiationPacketHeaderDescriptor();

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

Register_ClassDescriptor(VersionNegotiationPacketHeaderDescriptor)

VersionNegotiationPacketHeaderDescriptor::VersionNegotiationPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::VersionNegotiationPacketHeader)), "inet::quic::LongPacketHeader")
{
    propertyNames = nullptr;
}

VersionNegotiationPacketHeaderDescriptor::~VersionNegotiationPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool VersionNegotiationPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<VersionNegotiationPacketHeader *>(obj)!=nullptr;
}

const char **VersionNegotiationPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *VersionNegotiationPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string VersionNegotiationPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void VersionNegotiationPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int VersionNegotiationPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int VersionNegotiationPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISARRAY | FD_ISEDITABLE | FD_ISRESIZABLE,    // FIELD_supportedVersion
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *VersionNegotiationPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "supportedVersion",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int VersionNegotiationPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "supportedVersion") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *VersionNegotiationPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint32_t",    // FIELD_supportedVersion
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **VersionNegotiationPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *VersionNegotiationPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int VersionNegotiationPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: return pp->getSupportedVersionArraySize();
        default: return 0;
    }
}

void VersionNegotiationPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: pp->setSupportedVersionArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'VersionNegotiationPacketHeader'", field);
    }
}

const char *VersionNegotiationPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string VersionNegotiationPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: return ulong2string(pp->getSupportedVersion(i));
        default: return "";
    }
}

void VersionNegotiationPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: pp->setSupportedVersion(i,string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'VersionNegotiationPacketHeader'", field);
    }
}

omnetpp::cValue VersionNegotiationPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: return (omnetpp::intval_t)(pp->getSupportedVersion(i));
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'VersionNegotiationPacketHeader' as cValue -- field index out of range?", field);
    }
}

void VersionNegotiationPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_supportedVersion: pp->setSupportedVersion(i,omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'VersionNegotiationPacketHeader'", field);
    }
}

const char *VersionNegotiationPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr VersionNegotiationPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void VersionNegotiationPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    VersionNegotiationPacketHeader *pp = omnetpp::fromAnyPtr<VersionNegotiationPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'VersionNegotiationPacketHeader'", field);
    }
}

Register_Class(InitialPacketHeader)

InitialPacketHeader::InitialPacketHeader() : ::inet::quic::LongPacketHeader()
{
    this->setLongPacketType(LONG_PACKET_HEADER_TYPE_INITIAL);

}

InitialPacketHeader::InitialPacketHeader(const InitialPacketHeader& other) : ::inet::quic::LongPacketHeader(other)
{
    copy(other);
}

InitialPacketHeader::~InitialPacketHeader()
{
}

InitialPacketHeader& InitialPacketHeader::operator=(const InitialPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::LongPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void InitialPacketHeader::copy(const InitialPacketHeader& other)
{
    this->packetNumberLength = other.packetNumberLength;
    this->tokenLength = other.tokenLength;
    this->token = other.token;
    this->length = other.length;
    this->packetNumber = other.packetNumber;
}

void InitialPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::LongPacketHeader::parsimPack(b);
    doParsimPacking(b,this->packetNumberLength);
    doParsimPacking(b,this->tokenLength);
    doParsimPacking(b,this->token);
    doParsimPacking(b,this->length);
    doParsimPacking(b,this->packetNumber);
}

void InitialPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::LongPacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->packetNumberLength);
    doParsimUnpacking(b,this->tokenLength);
    doParsimUnpacking(b,this->token);
    doParsimUnpacking(b,this->length);
    doParsimUnpacking(b,this->packetNumber);
}

uint8_t InitialPacketHeader::getPacketNumberLength() const
{
    return this->packetNumberLength;
}

void InitialPacketHeader::setPacketNumberLength(uint8_t packetNumberLength)
{
    handleChange();
    this->packetNumberLength = packetNumberLength;
}

VariableLengthInteger InitialPacketHeader::getTokenLength() const
{
    return this->tokenLength;
}

void InitialPacketHeader::setTokenLength(VariableLengthInteger tokenLength)
{
    handleChange();
    this->tokenLength = tokenLength;
}

uint32_t InitialPacketHeader::getToken() const
{
    return this->token;
}

void InitialPacketHeader::setToken(uint32_t token)
{
    handleChange();
    this->token = token;
}

VariableLengthInteger InitialPacketHeader::getLength() const
{
    return this->length;
}

void InitialPacketHeader::setLength(VariableLengthInteger length)
{
    handleChange();
    this->length = length;
}

uint64_t InitialPacketHeader::getPacketNumber() const
{
    return this->packetNumber;
}

void InitialPacketHeader::setPacketNumber(uint64_t packetNumber)
{
    handleChange();
    this->packetNumber = packetNumber;
}

class InitialPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_packetNumberLength,
        FIELD_tokenLength,
        FIELD_token,
        FIELD_length,
        FIELD_packetNumber,
    };
  public:
    InitialPacketHeaderDescriptor();
    virtual ~InitialPacketHeaderDescriptor();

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

Register_ClassDescriptor(InitialPacketHeaderDescriptor)

InitialPacketHeaderDescriptor::InitialPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::InitialPacketHeader)), "inet::quic::LongPacketHeader")
{
    propertyNames = nullptr;
}

InitialPacketHeaderDescriptor::~InitialPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool InitialPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<InitialPacketHeader *>(obj)!=nullptr;
}

const char **InitialPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *InitialPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string InitialPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void InitialPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int InitialPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 5+base->getFieldCount() : 5;
}

unsigned int InitialPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_packetNumberLength
        FD_ISEDITABLE,    // FIELD_tokenLength
        FD_ISEDITABLE,    // FIELD_token
        FD_ISEDITABLE,    // FIELD_length
        FD_ISEDITABLE,    // FIELD_packetNumber
    };
    return (field >= 0 && field < 5) ? fieldTypeFlags[field] : 0;
}

const char *InitialPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "packetNumberLength",
        "tokenLength",
        "token",
        "length",
        "packetNumber",
    };
    return (field >= 0 && field < 5) ? fieldNames[field] : nullptr;
}

int InitialPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "packetNumberLength") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "tokenLength") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "token") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "length") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "packetNumber") == 0) return baseIndex + 4;
    return base ? base->findField(fieldName) : -1;
}

const char *InitialPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_packetNumberLength
        "inet::quic::VariableLengthInteger",    // FIELD_tokenLength
        "uint32_t",    // FIELD_token
        "inet::quic::VariableLengthInteger",    // FIELD_length
        "uint64_t",    // FIELD_packetNumber
    };
    return (field >= 0 && field < 5) ? fieldTypeStrings[field] : nullptr;
}

const char **InitialPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *InitialPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int InitialPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void InitialPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'InitialPacketHeader'", field);
    }
}

const char *InitialPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string InitialPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return ulong2string(pp->getPacketNumberLength());
        case FIELD_tokenLength: return uint642string(pp->getTokenLength());
        case FIELD_token: return ulong2string(pp->getToken());
        case FIELD_length: return uint642string(pp->getLength());
        case FIELD_packetNumber: return uint642string(pp->getPacketNumber());
        default: return "";
    }
}

void InitialPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(string2ulong(value)); break;
        case FIELD_tokenLength: pp->setTokenLength(string2uint64(value)); break;
        case FIELD_token: pp->setToken(string2ulong(value)); break;
        case FIELD_length: pp->setLength(string2uint64(value)); break;
        case FIELD_packetNumber: pp->setPacketNumber(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'InitialPacketHeader'", field);
    }
}

omnetpp::cValue InitialPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return (omnetpp::intval_t)(pp->getPacketNumberLength());
        case FIELD_tokenLength: return (omnetpp::intval_t)(pp->getTokenLength());
        case FIELD_token: return (omnetpp::intval_t)(pp->getToken());
        case FIELD_length: return (omnetpp::intval_t)(pp->getLength());
        case FIELD_packetNumber: return (omnetpp::intval_t)(pp->getPacketNumber());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'InitialPacketHeader' as cValue -- field index out of range?", field);
    }
}

void InitialPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_tokenLength: pp->setTokenLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_token: pp->setToken(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_length: pp->setLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_packetNumber: pp->setPacketNumber(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'InitialPacketHeader'", field);
    }
}

const char *InitialPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr InitialPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void InitialPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    InitialPacketHeader *pp = omnetpp::fromAnyPtr<InitialPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'InitialPacketHeader'", field);
    }
}

Register_Class(ZeroRttPacketHeader)

ZeroRttPacketHeader::ZeroRttPacketHeader() : ::inet::quic::LongPacketHeader()
{
    this->setLongPacketType(LONG_PACKET_HEADER_TYPE_0RTT);

}

ZeroRttPacketHeader::ZeroRttPacketHeader(const ZeroRttPacketHeader& other) : ::inet::quic::LongPacketHeader(other)
{
    copy(other);
}

ZeroRttPacketHeader::~ZeroRttPacketHeader()
{
}

ZeroRttPacketHeader& ZeroRttPacketHeader::operator=(const ZeroRttPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::LongPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void ZeroRttPacketHeader::copy(const ZeroRttPacketHeader& other)
{
    this->packetNumberLength = other.packetNumberLength;
    this->length = other.length;
    this->packetNumber = other.packetNumber;
}

void ZeroRttPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::LongPacketHeader::parsimPack(b);
    doParsimPacking(b,this->packetNumberLength);
    doParsimPacking(b,this->length);
    doParsimPacking(b,this->packetNumber);
}

void ZeroRttPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::LongPacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->packetNumberLength);
    doParsimUnpacking(b,this->length);
    doParsimUnpacking(b,this->packetNumber);
}

uint8_t ZeroRttPacketHeader::getPacketNumberLength() const
{
    return this->packetNumberLength;
}

void ZeroRttPacketHeader::setPacketNumberLength(uint8_t packetNumberLength)
{
    handleChange();
    this->packetNumberLength = packetNumberLength;
}

VariableLengthInteger ZeroRttPacketHeader::getLength() const
{
    return this->length;
}

void ZeroRttPacketHeader::setLength(VariableLengthInteger length)
{
    handleChange();
    this->length = length;
}

uint64_t ZeroRttPacketHeader::getPacketNumber() const
{
    return this->packetNumber;
}

void ZeroRttPacketHeader::setPacketNumber(uint64_t packetNumber)
{
    handleChange();
    this->packetNumber = packetNumber;
}

class ZeroRttPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_packetNumberLength,
        FIELD_length,
        FIELD_packetNumber,
    };
  public:
    ZeroRttPacketHeaderDescriptor();
    virtual ~ZeroRttPacketHeaderDescriptor();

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

Register_ClassDescriptor(ZeroRttPacketHeaderDescriptor)

ZeroRttPacketHeaderDescriptor::ZeroRttPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::ZeroRttPacketHeader)), "inet::quic::LongPacketHeader")
{
    propertyNames = nullptr;
}

ZeroRttPacketHeaderDescriptor::~ZeroRttPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool ZeroRttPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<ZeroRttPacketHeader *>(obj)!=nullptr;
}

const char **ZeroRttPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *ZeroRttPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string ZeroRttPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void ZeroRttPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int ZeroRttPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int ZeroRttPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_packetNumberLength
        FD_ISEDITABLE,    // FIELD_length
        FD_ISEDITABLE,    // FIELD_packetNumber
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *ZeroRttPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "packetNumberLength",
        "length",
        "packetNumber",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int ZeroRttPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "packetNumberLength") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "length") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "packetNumber") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *ZeroRttPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_packetNumberLength
        "inet::quic::VariableLengthInteger",    // FIELD_length
        "uint64_t",    // FIELD_packetNumber
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **ZeroRttPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *ZeroRttPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int ZeroRttPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void ZeroRttPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'ZeroRttPacketHeader'", field);
    }
}

const char *ZeroRttPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string ZeroRttPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return ulong2string(pp->getPacketNumberLength());
        case FIELD_length: return uint642string(pp->getLength());
        case FIELD_packetNumber: return uint642string(pp->getPacketNumber());
        default: return "";
    }
}

void ZeroRttPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(string2ulong(value)); break;
        case FIELD_length: pp->setLength(string2uint64(value)); break;
        case FIELD_packetNumber: pp->setPacketNumber(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ZeroRttPacketHeader'", field);
    }
}

omnetpp::cValue ZeroRttPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return (omnetpp::intval_t)(pp->getPacketNumberLength());
        case FIELD_length: return (omnetpp::intval_t)(pp->getLength());
        case FIELD_packetNumber: return (omnetpp::intval_t)(pp->getPacketNumber());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'ZeroRttPacketHeader' as cValue -- field index out of range?", field);
    }
}

void ZeroRttPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_length: pp->setLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_packetNumber: pp->setPacketNumber(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ZeroRttPacketHeader'", field);
    }
}

const char *ZeroRttPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr ZeroRttPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void ZeroRttPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    ZeroRttPacketHeader *pp = omnetpp::fromAnyPtr<ZeroRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ZeroRttPacketHeader'", field);
    }
}

Register_Class(HandshakePacketHeader)

HandshakePacketHeader::HandshakePacketHeader() : ::inet::quic::LongPacketHeader()
{
    this->setLongPacketType(LONG_PACKET_HEADER_TYPE_HANDSHAKE);

}

HandshakePacketHeader::HandshakePacketHeader(const HandshakePacketHeader& other) : ::inet::quic::LongPacketHeader(other)
{
    copy(other);
}

HandshakePacketHeader::~HandshakePacketHeader()
{
}

HandshakePacketHeader& HandshakePacketHeader::operator=(const HandshakePacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::LongPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void HandshakePacketHeader::copy(const HandshakePacketHeader& other)
{
    this->packetNumberLength = other.packetNumberLength;
    this->length = other.length;
    this->packetNumber = other.packetNumber;
}

void HandshakePacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::LongPacketHeader::parsimPack(b);
    doParsimPacking(b,this->packetNumberLength);
    doParsimPacking(b,this->length);
    doParsimPacking(b,this->packetNumber);
}

void HandshakePacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::LongPacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->packetNumberLength);
    doParsimUnpacking(b,this->length);
    doParsimUnpacking(b,this->packetNumber);
}

uint8_t HandshakePacketHeader::getPacketNumberLength() const
{
    return this->packetNumberLength;
}

void HandshakePacketHeader::setPacketNumberLength(uint8_t packetNumberLength)
{
    handleChange();
    this->packetNumberLength = packetNumberLength;
}

VariableLengthInteger HandshakePacketHeader::getLength() const
{
    return this->length;
}

void HandshakePacketHeader::setLength(VariableLengthInteger length)
{
    handleChange();
    this->length = length;
}

uint64_t HandshakePacketHeader::getPacketNumber() const
{
    return this->packetNumber;
}

void HandshakePacketHeader::setPacketNumber(uint64_t packetNumber)
{
    handleChange();
    this->packetNumber = packetNumber;
}

class HandshakePacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_packetNumberLength,
        FIELD_length,
        FIELD_packetNumber,
    };
  public:
    HandshakePacketHeaderDescriptor();
    virtual ~HandshakePacketHeaderDescriptor();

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

Register_ClassDescriptor(HandshakePacketHeaderDescriptor)

HandshakePacketHeaderDescriptor::HandshakePacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::HandshakePacketHeader)), "inet::quic::LongPacketHeader")
{
    propertyNames = nullptr;
}

HandshakePacketHeaderDescriptor::~HandshakePacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool HandshakePacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<HandshakePacketHeader *>(obj)!=nullptr;
}

const char **HandshakePacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *HandshakePacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string HandshakePacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void HandshakePacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int HandshakePacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int HandshakePacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_packetNumberLength
        FD_ISEDITABLE,    // FIELD_length
        FD_ISEDITABLE,    // FIELD_packetNumber
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *HandshakePacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "packetNumberLength",
        "length",
        "packetNumber",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int HandshakePacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "packetNumberLength") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "length") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "packetNumber") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *HandshakePacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_packetNumberLength
        "inet::quic::VariableLengthInteger",    // FIELD_length
        "uint64_t",    // FIELD_packetNumber
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **HandshakePacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *HandshakePacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int HandshakePacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void HandshakePacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'HandshakePacketHeader'", field);
    }
}

const char *HandshakePacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string HandshakePacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return ulong2string(pp->getPacketNumberLength());
        case FIELD_length: return uint642string(pp->getLength());
        case FIELD_packetNumber: return uint642string(pp->getPacketNumber());
        default: return "";
    }
}

void HandshakePacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(string2ulong(value)); break;
        case FIELD_length: pp->setLength(string2uint64(value)); break;
        case FIELD_packetNumber: pp->setPacketNumber(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakePacketHeader'", field);
    }
}

omnetpp::cValue HandshakePacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: return (omnetpp::intval_t)(pp->getPacketNumberLength());
        case FIELD_length: return (omnetpp::intval_t)(pp->getLength());
        case FIELD_packetNumber: return (omnetpp::intval_t)(pp->getPacketNumber());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'HandshakePacketHeader' as cValue -- field index out of range?", field);
    }
}

void HandshakePacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_packetNumberLength: pp->setPacketNumberLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_length: pp->setLength(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_packetNumber: pp->setPacketNumber(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakePacketHeader'", field);
    }
}

const char *HandshakePacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr HandshakePacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void HandshakePacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    HandshakePacketHeader *pp = omnetpp::fromAnyPtr<HandshakePacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'HandshakePacketHeader'", field);
    }
}

Register_Class(RetryPacketHeader)

RetryPacketHeader::RetryPacketHeader() : ::inet::quic::LongPacketHeader()
{
    this->setLongPacketType(LONG_PACKET_HEADER_TYPE_RETRY);

}

RetryPacketHeader::RetryPacketHeader(const RetryPacketHeader& other) : ::inet::quic::LongPacketHeader(other)
{
    copy(other);
}

RetryPacketHeader::~RetryPacketHeader()
{
}

RetryPacketHeader& RetryPacketHeader::operator=(const RetryPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::LongPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void RetryPacketHeader::copy(const RetryPacketHeader& other)
{
    this->retryToken = other.retryToken;
    this->retryIntegrityTag = other.retryIntegrityTag;
}

void RetryPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::LongPacketHeader::parsimPack(b);
    doParsimPacking(b,this->retryToken);
    doParsimPacking(b,this->retryIntegrityTag);
}

void RetryPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::LongPacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->retryToken);
    doParsimUnpacking(b,this->retryIntegrityTag);
}

uint64_t RetryPacketHeader::getRetryToken() const
{
    return this->retryToken;
}

void RetryPacketHeader::setRetryToken(uint64_t retryToken)
{
    handleChange();
    this->retryToken = retryToken;
}

uint64_t RetryPacketHeader::getRetryIntegrityTag() const
{
    return this->retryIntegrityTag;
}

void RetryPacketHeader::setRetryIntegrityTag(uint64_t retryIntegrityTag)
{
    handleChange();
    this->retryIntegrityTag = retryIntegrityTag;
}

class RetryPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_retryToken,
        FIELD_retryIntegrityTag,
    };
  public:
    RetryPacketHeaderDescriptor();
    virtual ~RetryPacketHeaderDescriptor();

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

Register_ClassDescriptor(RetryPacketHeaderDescriptor)

RetryPacketHeaderDescriptor::RetryPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::RetryPacketHeader)), "inet::quic::LongPacketHeader")
{
    propertyNames = nullptr;
}

RetryPacketHeaderDescriptor::~RetryPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool RetryPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<RetryPacketHeader *>(obj)!=nullptr;
}

const char **RetryPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *RetryPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string RetryPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void RetryPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int RetryPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int RetryPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_retryToken
        FD_ISEDITABLE,    // FIELD_retryIntegrityTag
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *RetryPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "retryToken",
        "retryIntegrityTag",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int RetryPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "retryToken") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "retryIntegrityTag") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *RetryPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint64_t",    // FIELD_retryToken
        "uint64_t",    // FIELD_retryIntegrityTag
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **RetryPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *RetryPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int RetryPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void RetryPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'RetryPacketHeader'", field);
    }
}

const char *RetryPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string RetryPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_retryToken: return uint642string(pp->getRetryToken());
        case FIELD_retryIntegrityTag: return uint642string(pp->getRetryIntegrityTag());
        default: return "";
    }
}

void RetryPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_retryToken: pp->setRetryToken(string2uint64(value)); break;
        case FIELD_retryIntegrityTag: pp->setRetryIntegrityTag(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'RetryPacketHeader'", field);
    }
}

omnetpp::cValue RetryPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_retryToken: return (omnetpp::intval_t)(pp->getRetryToken());
        case FIELD_retryIntegrityTag: return (omnetpp::intval_t)(pp->getRetryIntegrityTag());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'RetryPacketHeader' as cValue -- field index out of range?", field);
    }
}

void RetryPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_retryToken: pp->setRetryToken(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_retryIntegrityTag: pp->setRetryIntegrityTag(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'RetryPacketHeader'", field);
    }
}

const char *RetryPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr RetryPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void RetryPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    RetryPacketHeader *pp = omnetpp::fromAnyPtr<RetryPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'RetryPacketHeader'", field);
    }
}

Register_Class(ShortPacketHeader)

ShortPacketHeader::ShortPacketHeader() : ::inet::quic::PacketHeader()
{
    this->setHeaderForm(PACKET_HEADER_FORM_SHORT);

}

ShortPacketHeader::ShortPacketHeader(const ShortPacketHeader& other) : ::inet::quic::PacketHeader(other)
{
    copy(other);
}

ShortPacketHeader::~ShortPacketHeader()
{
}

ShortPacketHeader& ShortPacketHeader::operator=(const ShortPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::PacketHeader::operator=(other);
    copy(other);
    return *this;
}

void ShortPacketHeader::copy(const ShortPacketHeader& other)
{
    this->dstConnectionId = other.dstConnectionId;
    this->packetNumber = other.packetNumber;
}

void ShortPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::PacketHeader::parsimPack(b);
    doParsimPacking(b,this->dstConnectionId);
    doParsimPacking(b,this->packetNumber);
}

void ShortPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::PacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->dstConnectionId);
    doParsimUnpacking(b,this->packetNumber);
}

uint64_t ShortPacketHeader::getDstConnectionId() const
{
    return this->dstConnectionId;
}

void ShortPacketHeader::setDstConnectionId(uint64_t dstConnectionId)
{
    handleChange();
    this->dstConnectionId = dstConnectionId;
}

uint64_t ShortPacketHeader::getPacketNumber() const
{
    return this->packetNumber;
}

void ShortPacketHeader::setPacketNumber(uint64_t packetNumber)
{
    handleChange();
    this->packetNumber = packetNumber;
}

class ShortPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_dstConnectionId,
        FIELD_packetNumber,
    };
  public:
    ShortPacketHeaderDescriptor();
    virtual ~ShortPacketHeaderDescriptor();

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

Register_ClassDescriptor(ShortPacketHeaderDescriptor)

ShortPacketHeaderDescriptor::ShortPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::ShortPacketHeader)), "inet::quic::PacketHeader")
{
    propertyNames = nullptr;
}

ShortPacketHeaderDescriptor::~ShortPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool ShortPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<ShortPacketHeader *>(obj)!=nullptr;
}

const char **ShortPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *ShortPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string ShortPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void ShortPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int ShortPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int ShortPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_dstConnectionId
        FD_ISEDITABLE,    // FIELD_packetNumber
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *ShortPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "dstConnectionId",
        "packetNumber",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int ShortPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "dstConnectionId") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "packetNumber") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *ShortPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint64_t",    // FIELD_dstConnectionId
        "uint64_t",    // FIELD_packetNumber
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **ShortPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *ShortPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int ShortPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void ShortPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'ShortPacketHeader'", field);
    }
}

const char *ShortPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string ShortPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dstConnectionId: return uint642string(pp->getDstConnectionId());
        case FIELD_packetNumber: return uint642string(pp->getPacketNumber());
        default: return "";
    }
}

void ShortPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dstConnectionId: pp->setDstConnectionId(string2uint64(value)); break;
        case FIELD_packetNumber: pp->setPacketNumber(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ShortPacketHeader'", field);
    }
}

omnetpp::cValue ShortPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dstConnectionId: return (omnetpp::intval_t)(pp->getDstConnectionId());
        case FIELD_packetNumber: return (omnetpp::intval_t)(pp->getPacketNumber());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'ShortPacketHeader' as cValue -- field index out of range?", field);
    }
}

void ShortPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_dstConnectionId: pp->setDstConnectionId(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_packetNumber: pp->setPacketNumber(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ShortPacketHeader'", field);
    }
}

const char *ShortPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr ShortPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void ShortPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    ShortPacketHeader *pp = omnetpp::fromAnyPtr<ShortPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'ShortPacketHeader'", field);
    }
}

Register_Class(OneRttPacketHeader)

OneRttPacketHeader::OneRttPacketHeader() : ::inet::quic::ShortPacketHeader()
{
}

OneRttPacketHeader::OneRttPacketHeader(const OneRttPacketHeader& other) : ::inet::quic::ShortPacketHeader(other)
{
    copy(other);
}

OneRttPacketHeader::~OneRttPacketHeader()
{
}

OneRttPacketHeader& OneRttPacketHeader::operator=(const OneRttPacketHeader& other)
{
    if (this == &other) return *this;
    ::inet::quic::ShortPacketHeader::operator=(other);
    copy(other);
    return *this;
}

void OneRttPacketHeader::copy(const OneRttPacketHeader& other)
{
    this->iBit = other.iBit;
}

void OneRttPacketHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::quic::ShortPacketHeader::parsimPack(b);
    doParsimPacking(b,this->iBit);
}

void OneRttPacketHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::quic::ShortPacketHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->iBit);
}

bool OneRttPacketHeader::getIBit() const
{
    return this->iBit;
}

void OneRttPacketHeader::setIBit(bool iBit)
{
    handleChange();
    this->iBit = iBit;
}

class OneRttPacketHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_iBit,
    };
  public:
    OneRttPacketHeaderDescriptor();
    virtual ~OneRttPacketHeaderDescriptor();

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

Register_ClassDescriptor(OneRttPacketHeaderDescriptor)

OneRttPacketHeaderDescriptor::OneRttPacketHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::quic::OneRttPacketHeader)), "inet::quic::ShortPacketHeader")
{
    propertyNames = nullptr;
}

OneRttPacketHeaderDescriptor::~OneRttPacketHeaderDescriptor()
{
    delete[] propertyNames;
}

bool OneRttPacketHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<OneRttPacketHeader *>(obj)!=nullptr;
}

const char **OneRttPacketHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *OneRttPacketHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string OneRttPacketHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void OneRttPacketHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int OneRttPacketHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int OneRttPacketHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_iBit
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *OneRttPacketHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "iBit",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int OneRttPacketHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "iBit") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *OneRttPacketHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "bool",    // FIELD_iBit
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **OneRttPacketHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *OneRttPacketHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int OneRttPacketHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void OneRttPacketHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'OneRttPacketHeader'", field);
    }
}

const char *OneRttPacketHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string OneRttPacketHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_iBit: return bool2string(pp->getIBit());
        default: return "";
    }
}

void OneRttPacketHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_iBit: pp->setIBit(string2bool(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'OneRttPacketHeader'", field);
    }
}

omnetpp::cValue OneRttPacketHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_iBit: return pp->getIBit();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'OneRttPacketHeader' as cValue -- field index out of range?", field);
    }
}

void OneRttPacketHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        case FIELD_iBit: pp->setIBit(value.boolValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'OneRttPacketHeader'", field);
    }
}

const char *OneRttPacketHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr OneRttPacketHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void OneRttPacketHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    OneRttPacketHeader *pp = omnetpp::fromAnyPtr<OneRttPacketHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'OneRttPacketHeader'", field);
    }
}

}  // namespace quic
}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

