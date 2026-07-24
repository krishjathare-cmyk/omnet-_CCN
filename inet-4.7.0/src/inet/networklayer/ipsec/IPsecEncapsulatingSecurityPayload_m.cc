//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/networklayer/ipsec/IPsecEncapsulatingSecurityPayload.msg.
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
#include "IPsecEncapsulatingSecurityPayload_m.h"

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
namespace ipsec {

Register_Class(IPsecEspHeader)

IPsecEspHeader::IPsecEspHeader() : ::inet::FieldsChunk()
{
    this->setChunkLength(B(ESP_FIXED_HEADER_BYTES));

}

IPsecEspHeader::IPsecEspHeader(const IPsecEspHeader& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

IPsecEspHeader::~IPsecEspHeader()
{
}

IPsecEspHeader& IPsecEspHeader::operator=(const IPsecEspHeader& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void IPsecEspHeader::copy(const IPsecEspHeader& other)
{
    this->spi = other.spi;
    this->sequenceNumber = other.sequenceNumber;
    this->icvBytes = other.icvBytes;
}

void IPsecEspHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->spi);
    doParsimPacking(b,this->sequenceNumber);
    doParsimPacking(b,this->icvBytes);
}

void IPsecEspHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->spi);
    doParsimUnpacking(b,this->sequenceNumber);
    doParsimUnpacking(b,this->icvBytes);
}

uint32_t IPsecEspHeader::getSpi() const
{
    return this->spi;
}

void IPsecEspHeader::setSpi(uint32_t spi)
{
    handleChange();
    this->spi = spi;
}

uint32_t IPsecEspHeader::getSequenceNumber() const
{
    return this->sequenceNumber;
}

void IPsecEspHeader::setSequenceNumber(uint32_t sequenceNumber)
{
    handleChange();
    this->sequenceNumber = sequenceNumber;
}

unsigned int IPsecEspHeader::getIcvBytes() const
{
    return this->icvBytes;
}

void IPsecEspHeader::setIcvBytes(unsigned int icvBytes)
{
    handleChange();
    this->icvBytes = icvBytes;
}

class IPsecEspHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_spi,
        FIELD_sequenceNumber,
        FIELD_icvBytes,
    };
  public:
    IPsecEspHeaderDescriptor();
    virtual ~IPsecEspHeaderDescriptor();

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

Register_ClassDescriptor(IPsecEspHeaderDescriptor)

IPsecEspHeaderDescriptor::IPsecEspHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::ipsec::IPsecEspHeader)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

IPsecEspHeaderDescriptor::~IPsecEspHeaderDescriptor()
{
    delete[] propertyNames;
}

bool IPsecEspHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<IPsecEspHeader *>(obj)!=nullptr;
}

const char **IPsecEspHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *IPsecEspHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string IPsecEspHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void IPsecEspHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int IPsecEspHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int IPsecEspHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_spi
        FD_ISEDITABLE,    // FIELD_sequenceNumber
        FD_ISEDITABLE,    // FIELD_icvBytes
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *IPsecEspHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "spi",
        "sequenceNumber",
        "icvBytes",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int IPsecEspHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "spi") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "sequenceNumber") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "icvBytes") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *IPsecEspHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint32_t",    // FIELD_spi
        "uint32_t",    // FIELD_sequenceNumber
        "unsigned int",    // FIELD_icvBytes
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **IPsecEspHeaderDescriptor::getFieldPropertyNames(int field) const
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

const char *IPsecEspHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int IPsecEspHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void IPsecEspHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'IPsecEspHeader'", field);
    }
}

const char *IPsecEspHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string IPsecEspHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        case FIELD_spi: return ulong2string(pp->getSpi());
        case FIELD_sequenceNumber: return ulong2string(pp->getSequenceNumber());
        case FIELD_icvBytes: return ulong2string(pp->getIcvBytes());
        default: return "";
    }
}

void IPsecEspHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        case FIELD_spi: pp->setSpi(string2ulong(value)); break;
        case FIELD_sequenceNumber: pp->setSequenceNumber(string2ulong(value)); break;
        case FIELD_icvBytes: pp->setIcvBytes(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspHeader'", field);
    }
}

omnetpp::cValue IPsecEspHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        case FIELD_spi: return (omnetpp::intval_t)(pp->getSpi());
        case FIELD_sequenceNumber: return (omnetpp::intval_t)(pp->getSequenceNumber());
        case FIELD_icvBytes: return (omnetpp::intval_t)(pp->getIcvBytes());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'IPsecEspHeader' as cValue -- field index out of range?", field);
    }
}

void IPsecEspHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        case FIELD_spi: pp->setSpi(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_sequenceNumber: pp->setSequenceNumber(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_icvBytes: pp->setIcvBytes(omnetpp::checked_int_cast<unsigned int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspHeader'", field);
    }
}

const char *IPsecEspHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr IPsecEspHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void IPsecEspHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspHeader *pp = omnetpp::fromAnyPtr<IPsecEspHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspHeader'", field);
    }
}

Register_Class(IPsecEspTrailer)

IPsecEspTrailer::IPsecEspTrailer() : ::inet::FieldsChunk()
{
    this->setChunkLength(B(ESP_FIXED_PAYLOAD_TRAILER_BYTES));

}

IPsecEspTrailer::IPsecEspTrailer(const IPsecEspTrailer& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

IPsecEspTrailer::~IPsecEspTrailer()
{
}

IPsecEspTrailer& IPsecEspTrailer::operator=(const IPsecEspTrailer& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void IPsecEspTrailer::copy(const IPsecEspTrailer& other)
{
    this->padLength = other.padLength;
    this->nextHeader = other.nextHeader;
}

void IPsecEspTrailer::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->padLength);
    doParsimPacking(b,this->nextHeader);
}

void IPsecEspTrailer::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->padLength);
    doParsimUnpacking(b,this->nextHeader);
}

uint8_t IPsecEspTrailer::getPadLength() const
{
    return this->padLength;
}

void IPsecEspTrailer::setPadLength(uint8_t padLength)
{
    handleChange();
    this->padLength = padLength;
}

uint8_t IPsecEspTrailer::getNextHeader() const
{
    return this->nextHeader;
}

void IPsecEspTrailer::setNextHeader(uint8_t nextHeader)
{
    handleChange();
    this->nextHeader = nextHeader;
}

class IPsecEspTrailerDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_padLength,
        FIELD_nextHeader,
    };
  public:
    IPsecEspTrailerDescriptor();
    virtual ~IPsecEspTrailerDescriptor();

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

Register_ClassDescriptor(IPsecEspTrailerDescriptor)

IPsecEspTrailerDescriptor::IPsecEspTrailerDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::ipsec::IPsecEspTrailer)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

IPsecEspTrailerDescriptor::~IPsecEspTrailerDescriptor()
{
    delete[] propertyNames;
}

bool IPsecEspTrailerDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<IPsecEspTrailer *>(obj)!=nullptr;
}

const char **IPsecEspTrailerDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *IPsecEspTrailerDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string IPsecEspTrailerDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void IPsecEspTrailerDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int IPsecEspTrailerDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int IPsecEspTrailerDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_padLength
        FD_ISEDITABLE,    // FIELD_nextHeader
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *IPsecEspTrailerDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "padLength",
        "nextHeader",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int IPsecEspTrailerDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "padLength") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "nextHeader") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *IPsecEspTrailerDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_padLength
        "uint8_t",    // FIELD_nextHeader
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **IPsecEspTrailerDescriptor::getFieldPropertyNames(int field) const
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

const char *IPsecEspTrailerDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int IPsecEspTrailerDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void IPsecEspTrailerDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'IPsecEspTrailer'", field);
    }
}

const char *IPsecEspTrailerDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string IPsecEspTrailerDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        case FIELD_padLength: return ulong2string(pp->getPadLength());
        case FIELD_nextHeader: return ulong2string(pp->getNextHeader());
        default: return "";
    }
}

void IPsecEspTrailerDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        case FIELD_padLength: pp->setPadLength(string2ulong(value)); break;
        case FIELD_nextHeader: pp->setNextHeader(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspTrailer'", field);
    }
}

omnetpp::cValue IPsecEspTrailerDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        case FIELD_padLength: return (omnetpp::intval_t)(pp->getPadLength());
        case FIELD_nextHeader: return (omnetpp::intval_t)(pp->getNextHeader());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'IPsecEspTrailer' as cValue -- field index out of range?", field);
    }
}

void IPsecEspTrailerDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        case FIELD_padLength: pp->setPadLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_nextHeader: pp->setNextHeader(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspTrailer'", field);
    }
}

const char *IPsecEspTrailerDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr IPsecEspTrailerDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void IPsecEspTrailerDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    IPsecEspTrailer *pp = omnetpp::fromAnyPtr<IPsecEspTrailer>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'IPsecEspTrailer'", field);
    }
}

}  // namespace ipsec
}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

