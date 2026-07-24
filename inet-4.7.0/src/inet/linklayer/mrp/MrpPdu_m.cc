//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/linklayer/mrp/MrpPdu.msg.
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
#include "MrpPdu_m.h"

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

Register_Enum(inet::TlvHeaderType, (inet::TlvHeaderType::END, inet::TlvHeaderType::COMMON, inet::TlvHeaderType::TEST, inet::TlvHeaderType::TOPOLOGYCHANGE, inet::TlvHeaderType::LINKDOWN, inet::TlvHeaderType::LINKUP, inet::TlvHeaderType::INTEST, inet::TlvHeaderType::INTOPOLOGYCHANGE, inet::TlvHeaderType::INLINKDOWN, inet::TlvHeaderType::INLINKUP, inet::TlvHeaderType::INLINKSTATUSPOLL, inet::TlvHeaderType::OPTION));

Register_Enum(inet::SubTlvHeaderType, (inet::SubTlvHeaderType::RESERVED, inet::SubTlvHeaderType::TEST_MGR_NACK, inet::SubTlvHeaderType::TEST_PROPAGATE, inet::SubTlvHeaderType::AUTOMGR));

Register_Class(MrpVersion)

MrpVersion::MrpVersion() : ::inet::FieldsChunk()
{
    this->setChunkLength(B(2));

}

MrpVersion::MrpVersion(const MrpVersion& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

MrpVersion::~MrpVersion()
{
}

MrpVersion& MrpVersion::operator=(const MrpVersion& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void MrpVersion::copy(const MrpVersion& other)
{
    this->version = other.version;
}

void MrpVersion::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->version);
}

void MrpVersion::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->version);
}

uint16_t MrpVersion::getVersion() const
{
    return this->version;
}

void MrpVersion::setVersion(uint16_t version)
{
    handleChange();
    this->version = version;
}

class MrpVersionDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_version,
    };
  public:
    MrpVersionDescriptor();
    virtual ~MrpVersionDescriptor();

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

Register_ClassDescriptor(MrpVersionDescriptor)

MrpVersionDescriptor::MrpVersionDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpVersion)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

MrpVersionDescriptor::~MrpVersionDescriptor()
{
    delete[] propertyNames;
}

bool MrpVersionDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpVersion *>(obj)!=nullptr;
}

const char **MrpVersionDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpVersionDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpVersionDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpVersionDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpVersionDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int MrpVersionDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_version
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *MrpVersionDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "version",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int MrpVersionDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "version") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpVersionDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_version
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpVersionDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpVersionDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpVersionDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpVersionDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpVersion'", field);
    }
}

const char *MrpVersionDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpVersionDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        case FIELD_version: return ulong2string(pp->getVersion());
        default: return "";
    }
}

void MrpVersionDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        case FIELD_version: pp->setVersion(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpVersion'", field);
    }
}

omnetpp::cValue MrpVersionDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        case FIELD_version: return (omnetpp::intval_t)(pp->getVersion());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpVersion' as cValue -- field index out of range?", field);
    }
}

void MrpVersionDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        case FIELD_version: pp->setVersion(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpVersion'", field);
    }
}

const char *MrpVersionDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpVersionDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpVersionDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpVersion *pp = omnetpp::fromAnyPtr<MrpVersion>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpVersion'", field);
    }
}

Register_Class(MrpTlvHeader)

MrpTlvHeader::MrpTlvHeader() : ::inet::FieldsChunk()
{
}

MrpTlvHeader::MrpTlvHeader(const MrpTlvHeader& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

MrpTlvHeader::~MrpTlvHeader()
{
}

MrpTlvHeader& MrpTlvHeader::operator=(const MrpTlvHeader& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void MrpTlvHeader::copy(const MrpTlvHeader& other)
{
    this->headerType = other.headerType;
    this->valueLength = other.valueLength;
}

void MrpTlvHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->headerType);
    doParsimPacking(b,this->valueLength);
}

void MrpTlvHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->headerType);
    doParsimUnpacking(b,this->valueLength);
}

TlvHeaderType MrpTlvHeader::getHeaderType() const
{
    return this->headerType;
}

void MrpTlvHeader::setHeaderType(TlvHeaderType headerType)
{
    handleChange();
    this->headerType = headerType;
}

uint8_t MrpTlvHeader::getValueLength() const
{
    return this->valueLength;
}

void MrpTlvHeader::setValueLength(uint8_t valueLength)
{
    handleChange();
    this->valueLength = valueLength;
}

class MrpTlvHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_headerType,
        FIELD_valueLength,
    };
  public:
    MrpTlvHeaderDescriptor();
    virtual ~MrpTlvHeaderDescriptor();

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

Register_ClassDescriptor(MrpTlvHeaderDescriptor)

MrpTlvHeaderDescriptor::MrpTlvHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpTlvHeader)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

MrpTlvHeaderDescriptor::~MrpTlvHeaderDescriptor()
{
    delete[] propertyNames;
}

bool MrpTlvHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpTlvHeader *>(obj)!=nullptr;
}

const char **MrpTlvHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpTlvHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpTlvHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpTlvHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpTlvHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int MrpTlvHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_headerType
        FD_ISEDITABLE,    // FIELD_valueLength
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *MrpTlvHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "headerType",
        "valueLength",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int MrpTlvHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "headerType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "valueLength") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpTlvHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::TlvHeaderType",    // FIELD_headerType
        "uint8_t",    // FIELD_valueLength
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpTlvHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_headerType: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *MrpTlvHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_headerType:
            if (!strcmp(propertyName, "enum")) return "inet::TlvHeaderType";
            return nullptr;
        default: return nullptr;
    }
}

int MrpTlvHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpTlvHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpTlvHeader'", field);
    }
}

const char *MrpTlvHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpTlvHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerType: return enum2string(static_cast<int>(pp->getHeaderType()), "inet::TlvHeaderType");
        case FIELD_valueLength: return ulong2string(pp->getValueLength());
        default: return "";
    }
}

void MrpTlvHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_valueLength: pp->setValueLength(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTlvHeader'", field);
    }
}

omnetpp::cValue MrpTlvHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_headerType: return static_cast<int>(pp->getHeaderType());
        case FIELD_valueLength: return (omnetpp::intval_t)(pp->getValueLength());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpTlvHeader' as cValue -- field index out of range?", field);
    }
}

void MrpTlvHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_valueLength: pp->setValueLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTlvHeader'", field);
    }
}

const char *MrpTlvHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpTlvHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpTlvHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTlvHeader *pp = omnetpp::fromAnyPtr<MrpTlvHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTlvHeader'", field);
    }
}

Register_Class(MrpEnd)

MrpEnd::MrpEnd() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(2));
    this->setHeaderType(END);
    this->setValueLength(0);
}

MrpEnd::MrpEnd(const MrpEnd& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpEnd::~MrpEnd()
{
}

MrpEnd& MrpEnd::operator=(const MrpEnd& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpEnd::copy(const MrpEnd& other)
{
}

void MrpEnd::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
}

void MrpEnd::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
}

class MrpEndDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    MrpEndDescriptor();
    virtual ~MrpEndDescriptor();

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

Register_ClassDescriptor(MrpEndDescriptor)

MrpEndDescriptor::MrpEndDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpEnd)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpEndDescriptor::~MrpEndDescriptor()
{
    delete[] propertyNames;
}

bool MrpEndDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpEnd *>(obj)!=nullptr;
}

const char **MrpEndDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpEndDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpEndDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpEndDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpEndDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int MrpEndDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *MrpEndDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int MrpEndDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *MrpEndDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **MrpEndDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpEndDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpEndDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpEndDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpEnd'", field);
    }
}

const char *MrpEndDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpEndDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void MrpEndDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpEnd'", field);
    }
}

omnetpp::cValue MrpEndDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpEnd' as cValue -- field index out of range?", field);
    }
}

void MrpEndDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpEnd'", field);
    }
}

const char *MrpEndDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr MrpEndDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpEndDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpEnd *pp = omnetpp::fromAnyPtr<MrpEnd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpEnd'", field);
    }
}

Register_Class(MrpTest)

MrpTest::MrpTest() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(20));
    this->setHeaderType(TEST);
    this->setValueLength(18);

}

MrpTest::MrpTest(const MrpTest& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpTest::~MrpTest()
{
}

MrpTest& MrpTest::operator=(const MrpTest& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpTest::copy(const MrpTest& other)
{
    this->prio = other.prio;
    this->sa = other.sa;
    this->portRole = other.portRole;
    this->ringState = other.ringState;
    this->transition = other.transition;
    this->timeStamp = other.timeStamp;
}

void MrpTest::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->prio);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->portRole);
    doParsimPacking(b,this->ringState);
    doParsimPacking(b,this->transition);
    doParsimPacking(b,this->timeStamp);
}

void MrpTest::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->prio);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->portRole);
    doParsimUnpacking(b,this->ringState);
    doParsimUnpacking(b,this->transition);
    doParsimUnpacking(b,this->timeStamp);
}

uint16_t MrpTest::getPrio() const
{
    return this->prio;
}

void MrpTest::setPrio(uint16_t prio)
{
    handleChange();
    this->prio = prio;
}

const MacAddress& MrpTest::getSa() const
{
    return this->sa;
}

void MrpTest::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpTest::getPortRole() const
{
    return this->portRole;
}

void MrpTest::setPortRole(uint16_t portRole)
{
    handleChange();
    this->portRole = portRole;
}

uint16_t MrpTest::getRingState() const
{
    return this->ringState;
}

void MrpTest::setRingState(uint16_t ringState)
{
    handleChange();
    this->ringState = ringState;
}

uint16_t MrpTest::getTransition() const
{
    return this->transition;
}

void MrpTest::setTransition(uint16_t transition)
{
    handleChange();
    this->transition = transition;
}

uint32_t MrpTest::getTimeStamp() const
{
    return this->timeStamp;
}

void MrpTest::setTimeStamp(uint32_t timeStamp)
{
    handleChange();
    this->timeStamp = timeStamp;
}

class MrpTestDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_prio,
        FIELD_sa,
        FIELD_portRole,
        FIELD_ringState,
        FIELD_transition,
        FIELD_timeStamp,
    };
  public:
    MrpTestDescriptor();
    virtual ~MrpTestDescriptor();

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

Register_ClassDescriptor(MrpTestDescriptor)

MrpTestDescriptor::MrpTestDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpTest)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpTestDescriptor::~MrpTestDescriptor()
{
    delete[] propertyNames;
}

bool MrpTestDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpTest *>(obj)!=nullptr;
}

const char **MrpTestDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpTestDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpTestDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpTestDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpTestDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 6+base->getFieldCount() : 6;
}

unsigned int MrpTestDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_prio
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_portRole
        FD_ISEDITABLE,    // FIELD_ringState
        FD_ISEDITABLE,    // FIELD_transition
        FD_ISEDITABLE,    // FIELD_timeStamp
    };
    return (field >= 0 && field < 6) ? fieldTypeFlags[field] : 0;
}

const char *MrpTestDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "prio",
        "sa",
        "portRole",
        "ringState",
        "transition",
        "timeStamp",
    };
    return (field >= 0 && field < 6) ? fieldNames[field] : nullptr;
}

int MrpTestDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "prio") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "portRole") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "ringState") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "transition") == 0) return baseIndex + 4;
    if (strcmp(fieldName, "timeStamp") == 0) return baseIndex + 5;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpTestDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_prio
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_portRole
        "uint16_t",    // FIELD_ringState
        "uint16_t",    // FIELD_transition
        "uint32_t",    // FIELD_timeStamp
    };
    return (field >= 0 && field < 6) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpTestDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpTestDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpTestDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpTestDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpTest'", field);
    }
}

const char *MrpTestDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpTestDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return ulong2string(pp->getPrio());
        case FIELD_sa: return pp->getSa().str();
        case FIELD_portRole: return ulong2string(pp->getPortRole());
        case FIELD_ringState: return ulong2string(pp->getRingState());
        case FIELD_transition: return ulong2string(pp->getTransition());
        case FIELD_timeStamp: return ulong2string(pp->getTimeStamp());
        default: return "";
    }
}

void MrpTestDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(string2ulong(value)); break;
        case FIELD_portRole: pp->setPortRole(string2ulong(value)); break;
        case FIELD_ringState: pp->setRingState(string2ulong(value)); break;
        case FIELD_transition: pp->setTransition(string2ulong(value)); break;
        case FIELD_timeStamp: pp->setTimeStamp(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTest'", field);
    }
}

omnetpp::cValue MrpTestDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return (omnetpp::intval_t)(pp->getPrio());
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_portRole: return (omnetpp::intval_t)(pp->getPortRole());
        case FIELD_ringState: return (omnetpp::intval_t)(pp->getRingState());
        case FIELD_transition: return (omnetpp::intval_t)(pp->getTransition());
        case FIELD_timeStamp: return (omnetpp::intval_t)(pp->getTimeStamp());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpTest' as cValue -- field index out of range?", field);
    }
}

void MrpTestDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_portRole: pp->setPortRole(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_ringState: pp->setRingState(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_transition: pp->setTransition(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_timeStamp: pp->setTimeStamp(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTest'", field);
    }
}

const char *MrpTestDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpTestDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpTestDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTest *pp = omnetpp::fromAnyPtr<MrpTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTest'", field);
    }
}

Register_Class(MrpTopologyChange)

MrpTopologyChange::MrpTopologyChange() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(12));
    this->setHeaderType(TOPOLOGYCHANGE);
    this->setValueLength(10);

}

MrpTopologyChange::MrpTopologyChange(const MrpTopologyChange& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpTopologyChange::~MrpTopologyChange()
{
}

MrpTopologyChange& MrpTopologyChange::operator=(const MrpTopologyChange& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpTopologyChange::copy(const MrpTopologyChange& other)
{
    this->prio = other.prio;
    this->sa = other.sa;
    this->interval = other.interval;
}

void MrpTopologyChange::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->prio);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->interval);
}

void MrpTopologyChange::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->prio);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->interval);
}

uint16_t MrpTopologyChange::getPrio() const
{
    return this->prio;
}

void MrpTopologyChange::setPrio(uint16_t prio)
{
    handleChange();
    this->prio = prio;
}

const MacAddress& MrpTopologyChange::getSa() const
{
    return this->sa;
}

void MrpTopologyChange::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpTopologyChange::getInterval() const
{
    return this->interval;
}

void MrpTopologyChange::setInterval(uint16_t interval)
{
    handleChange();
    this->interval = interval;
}

class MrpTopologyChangeDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_prio,
        FIELD_sa,
        FIELD_interval,
    };
  public:
    MrpTopologyChangeDescriptor();
    virtual ~MrpTopologyChangeDescriptor();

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

Register_ClassDescriptor(MrpTopologyChangeDescriptor)

MrpTopologyChangeDescriptor::MrpTopologyChangeDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpTopologyChange)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpTopologyChangeDescriptor::~MrpTopologyChangeDescriptor()
{
    delete[] propertyNames;
}

bool MrpTopologyChangeDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpTopologyChange *>(obj)!=nullptr;
}

const char **MrpTopologyChangeDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpTopologyChangeDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpTopologyChangeDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpTopologyChangeDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpTopologyChangeDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int MrpTopologyChangeDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_prio
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_interval
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *MrpTopologyChangeDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "prio",
        "sa",
        "interval",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int MrpTopologyChangeDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "prio") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "interval") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpTopologyChangeDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_prio
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_interval
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpTopologyChangeDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpTopologyChangeDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpTopologyChangeDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpTopologyChangeDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpTopologyChange'", field);
    }
}

const char *MrpTopologyChangeDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpTopologyChangeDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return ulong2string(pp->getPrio());
        case FIELD_sa: return pp->getSa().str();
        case FIELD_interval: return ulong2string(pp->getInterval());
        default: return "";
    }
}

void MrpTopologyChangeDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(string2ulong(value)); break;
        case FIELD_interval: pp->setInterval(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTopologyChange'", field);
    }
}

omnetpp::cValue MrpTopologyChangeDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return (omnetpp::intval_t)(pp->getPrio());
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_interval: return (omnetpp::intval_t)(pp->getInterval());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpTopologyChange' as cValue -- field index out of range?", field);
    }
}

void MrpTopologyChangeDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_interval: pp->setInterval(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTopologyChange'", field);
    }
}

const char *MrpTopologyChangeDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpTopologyChangeDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpTopologyChangeDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpTopologyChange *pp = omnetpp::fromAnyPtr<MrpTopologyChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpTopologyChange'", field);
    }
}

Register_Class(MrpLinkChange)

MrpLinkChange::MrpLinkChange() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(12));
    this->setHeaderType(LINKDOWN);
    this->setValueLength(10);

}

MrpLinkChange::MrpLinkChange(const MrpLinkChange& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpLinkChange::~MrpLinkChange()
{
}

MrpLinkChange& MrpLinkChange::operator=(const MrpLinkChange& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpLinkChange::copy(const MrpLinkChange& other)
{
    this->sa = other.sa;
    this->interval = other.interval;
    this->blocked = other.blocked;
}

void MrpLinkChange::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->interval);
    doParsimPacking(b,this->blocked);
}

void MrpLinkChange::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->interval);
    doParsimUnpacking(b,this->blocked);
}

const MacAddress& MrpLinkChange::getSa() const
{
    return this->sa;
}

void MrpLinkChange::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpLinkChange::getInterval() const
{
    return this->interval;
}

void MrpLinkChange::setInterval(uint16_t interval)
{
    handleChange();
    this->interval = interval;
}

uint16_t MrpLinkChange::getBlocked() const
{
    return this->blocked;
}

void MrpLinkChange::setBlocked(uint16_t blocked)
{
    handleChange();
    this->blocked = blocked;
}

class MrpLinkChangeDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_sa,
        FIELD_interval,
        FIELD_blocked,
    };
  public:
    MrpLinkChangeDescriptor();
    virtual ~MrpLinkChangeDescriptor();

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

Register_ClassDescriptor(MrpLinkChangeDescriptor)

MrpLinkChangeDescriptor::MrpLinkChangeDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpLinkChange)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpLinkChangeDescriptor::~MrpLinkChangeDescriptor()
{
    delete[] propertyNames;
}

bool MrpLinkChangeDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpLinkChange *>(obj)!=nullptr;
}

const char **MrpLinkChangeDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpLinkChangeDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpLinkChangeDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpLinkChangeDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpLinkChangeDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int MrpLinkChangeDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_interval
        FD_ISEDITABLE,    // FIELD_blocked
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *MrpLinkChangeDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "sa",
        "interval",
        "blocked",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int MrpLinkChangeDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "interval") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "blocked") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpLinkChangeDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_interval
        "uint16_t",    // FIELD_blocked
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpLinkChangeDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpLinkChangeDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpLinkChangeDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpLinkChangeDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpLinkChange'", field);
    }
}

const char *MrpLinkChangeDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpLinkChangeDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return pp->getSa().str();
        case FIELD_interval: return ulong2string(pp->getInterval());
        case FIELD_blocked: return ulong2string(pp->getBlocked());
        default: return "";
    }
}

void MrpLinkChangeDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_interval: pp->setInterval(string2ulong(value)); break;
        case FIELD_blocked: pp->setBlocked(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpLinkChange'", field);
    }
}

omnetpp::cValue MrpLinkChangeDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_interval: return (omnetpp::intval_t)(pp->getInterval());
        case FIELD_blocked: return (omnetpp::intval_t)(pp->getBlocked());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpLinkChange' as cValue -- field index out of range?", field);
    }
}

void MrpLinkChangeDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_interval: pp->setInterval(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_blocked: pp->setBlocked(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpLinkChange'", field);
    }
}

const char *MrpLinkChangeDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpLinkChangeDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpLinkChangeDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpLinkChange *pp = omnetpp::fromAnyPtr<MrpLinkChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpLinkChange'", field);
    }
}

Register_Class(MrpInTest)

MrpInTest::MrpInTest() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(20));
    this->setHeaderType(INTEST);
    this->setValueLength(18);

}

MrpInTest::MrpInTest(const MrpInTest& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpInTest::~MrpInTest()
{
}

MrpInTest& MrpInTest::operator=(const MrpInTest& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpInTest::copy(const MrpInTest& other)
{
    this->inID = other.inID;
    this->sa = other.sa;
    this->portRole = other.portRole;
    this->inState = other.inState;
    this->transition = other.transition;
    this->timeStamp = other.timeStamp;
}

void MrpInTest::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->inID);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->portRole);
    doParsimPacking(b,this->inState);
    doParsimPacking(b,this->transition);
    doParsimPacking(b,this->timeStamp);
}

void MrpInTest::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->inID);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->portRole);
    doParsimUnpacking(b,this->inState);
    doParsimUnpacking(b,this->transition);
    doParsimUnpacking(b,this->timeStamp);
}

uint16_t MrpInTest::getInID() const
{
    return this->inID;
}

void MrpInTest::setInID(uint16_t inID)
{
    handleChange();
    this->inID = inID;
}

const MacAddress& MrpInTest::getSa() const
{
    return this->sa;
}

void MrpInTest::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpInTest::getPortRole() const
{
    return this->portRole;
}

void MrpInTest::setPortRole(uint16_t portRole)
{
    handleChange();
    this->portRole = portRole;
}

uint16_t MrpInTest::getInState() const
{
    return this->inState;
}

void MrpInTest::setInState(uint16_t inState)
{
    handleChange();
    this->inState = inState;
}

uint16_t MrpInTest::getTransition() const
{
    return this->transition;
}

void MrpInTest::setTransition(uint16_t transition)
{
    handleChange();
    this->transition = transition;
}

uint32_t MrpInTest::getTimeStamp() const
{
    return this->timeStamp;
}

void MrpInTest::setTimeStamp(uint32_t timeStamp)
{
    handleChange();
    this->timeStamp = timeStamp;
}

class MrpInTestDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_inID,
        FIELD_sa,
        FIELD_portRole,
        FIELD_inState,
        FIELD_transition,
        FIELD_timeStamp,
    };
  public:
    MrpInTestDescriptor();
    virtual ~MrpInTestDescriptor();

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

Register_ClassDescriptor(MrpInTestDescriptor)

MrpInTestDescriptor::MrpInTestDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpInTest)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpInTestDescriptor::~MrpInTestDescriptor()
{
    delete[] propertyNames;
}

bool MrpInTestDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpInTest *>(obj)!=nullptr;
}

const char **MrpInTestDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpInTestDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpInTestDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpInTestDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpInTestDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 6+base->getFieldCount() : 6;
}

unsigned int MrpInTestDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_inID
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_portRole
        FD_ISEDITABLE,    // FIELD_inState
        FD_ISEDITABLE,    // FIELD_transition
        FD_ISEDITABLE,    // FIELD_timeStamp
    };
    return (field >= 0 && field < 6) ? fieldTypeFlags[field] : 0;
}

const char *MrpInTestDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "inID",
        "sa",
        "portRole",
        "inState",
        "transition",
        "timeStamp",
    };
    return (field >= 0 && field < 6) ? fieldNames[field] : nullptr;
}

int MrpInTestDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "inID") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "portRole") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "inState") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "transition") == 0) return baseIndex + 4;
    if (strcmp(fieldName, "timeStamp") == 0) return baseIndex + 5;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpInTestDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_inID
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_portRole
        "uint16_t",    // FIELD_inState
        "uint16_t",    // FIELD_transition
        "uint32_t",    // FIELD_timeStamp
    };
    return (field >= 0 && field < 6) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpInTestDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpInTestDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpInTestDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpInTestDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpInTest'", field);
    }
}

const char *MrpInTestDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpInTestDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        case FIELD_inID: return ulong2string(pp->getInID());
        case FIELD_sa: return pp->getSa().str();
        case FIELD_portRole: return ulong2string(pp->getPortRole());
        case FIELD_inState: return ulong2string(pp->getInState());
        case FIELD_transition: return ulong2string(pp->getTransition());
        case FIELD_timeStamp: return ulong2string(pp->getTimeStamp());
        default: return "";
    }
}

void MrpInTestDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        case FIELD_inID: pp->setInID(string2ulong(value)); break;
        case FIELD_portRole: pp->setPortRole(string2ulong(value)); break;
        case FIELD_inState: pp->setInState(string2ulong(value)); break;
        case FIELD_transition: pp->setTransition(string2ulong(value)); break;
        case FIELD_timeStamp: pp->setTimeStamp(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTest'", field);
    }
}

omnetpp::cValue MrpInTestDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        case FIELD_inID: return (omnetpp::intval_t)(pp->getInID());
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_portRole: return (omnetpp::intval_t)(pp->getPortRole());
        case FIELD_inState: return (omnetpp::intval_t)(pp->getInState());
        case FIELD_transition: return (omnetpp::intval_t)(pp->getTransition());
        case FIELD_timeStamp: return (omnetpp::intval_t)(pp->getTimeStamp());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpInTest' as cValue -- field index out of range?", field);
    }
}

void MrpInTestDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        case FIELD_inID: pp->setInID(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_portRole: pp->setPortRole(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_inState: pp->setInState(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_transition: pp->setTransition(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_timeStamp: pp->setTimeStamp(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTest'", field);
    }
}

const char *MrpInTestDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpInTestDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpInTestDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTest *pp = omnetpp::fromAnyPtr<MrpInTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTest'", field);
    }
}

Register_Class(MrpInLinkChange)

MrpInLinkChange::MrpInLinkChange() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(16));
    this->setHeaderType(INLINKDOWN);
    this->setValueLength(14);

}

MrpInLinkChange::MrpInLinkChange(const MrpInLinkChange& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpInLinkChange::~MrpInLinkChange()
{
}

MrpInLinkChange& MrpInLinkChange::operator=(const MrpInLinkChange& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpInLinkChange::copy(const MrpInLinkChange& other)
{
    this->sa = other.sa;
    this->portRole = other.portRole;
    this->inID = other.inID;
    this->interval = other.interval;
    this->linkInfo = other.linkInfo;
}

void MrpInLinkChange::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->portRole);
    doParsimPacking(b,this->inID);
    doParsimPacking(b,this->interval);
    doParsimPacking(b,this->linkInfo);
}

void MrpInLinkChange::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->portRole);
    doParsimUnpacking(b,this->inID);
    doParsimUnpacking(b,this->interval);
    doParsimUnpacking(b,this->linkInfo);
}

const MacAddress& MrpInLinkChange::getSa() const
{
    return this->sa;
}

void MrpInLinkChange::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpInLinkChange::getPortRole() const
{
    return this->portRole;
}

void MrpInLinkChange::setPortRole(uint16_t portRole)
{
    handleChange();
    this->portRole = portRole;
}

uint16_t MrpInLinkChange::getInID() const
{
    return this->inID;
}

void MrpInLinkChange::setInID(uint16_t inID)
{
    handleChange();
    this->inID = inID;
}

uint16_t MrpInLinkChange::getInterval() const
{
    return this->interval;
}

void MrpInLinkChange::setInterval(uint16_t interval)
{
    handleChange();
    this->interval = interval;
}

uint16_t MrpInLinkChange::getLinkInfo() const
{
    return this->linkInfo;
}

void MrpInLinkChange::setLinkInfo(uint16_t linkInfo)
{
    handleChange();
    this->linkInfo = linkInfo;
}

class MrpInLinkChangeDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_sa,
        FIELD_portRole,
        FIELD_inID,
        FIELD_interval,
        FIELD_linkInfo,
    };
  public:
    MrpInLinkChangeDescriptor();
    virtual ~MrpInLinkChangeDescriptor();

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

Register_ClassDescriptor(MrpInLinkChangeDescriptor)

MrpInLinkChangeDescriptor::MrpInLinkChangeDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpInLinkChange)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpInLinkChangeDescriptor::~MrpInLinkChangeDescriptor()
{
    delete[] propertyNames;
}

bool MrpInLinkChangeDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpInLinkChange *>(obj)!=nullptr;
}

const char **MrpInLinkChangeDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpInLinkChangeDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpInLinkChangeDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpInLinkChangeDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpInLinkChangeDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 5+base->getFieldCount() : 5;
}

unsigned int MrpInLinkChangeDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_portRole
        FD_ISEDITABLE,    // FIELD_inID
        FD_ISEDITABLE,    // FIELD_interval
        FD_ISEDITABLE,    // FIELD_linkInfo
    };
    return (field >= 0 && field < 5) ? fieldTypeFlags[field] : 0;
}

const char *MrpInLinkChangeDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "sa",
        "portRole",
        "inID",
        "interval",
        "linkInfo",
    };
    return (field >= 0 && field < 5) ? fieldNames[field] : nullptr;
}

int MrpInLinkChangeDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "portRole") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "inID") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "interval") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "linkInfo") == 0) return baseIndex + 4;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpInLinkChangeDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_portRole
        "uint16_t",    // FIELD_inID
        "uint16_t",    // FIELD_interval
        "uint16_t",    // FIELD_linkInfo
    };
    return (field >= 0 && field < 5) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpInLinkChangeDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpInLinkChangeDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpInLinkChangeDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpInLinkChangeDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpInLinkChange'", field);
    }
}

const char *MrpInLinkChangeDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpInLinkChangeDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return pp->getSa().str();
        case FIELD_portRole: return ulong2string(pp->getPortRole());
        case FIELD_inID: return ulong2string(pp->getInID());
        case FIELD_interval: return ulong2string(pp->getInterval());
        case FIELD_linkInfo: return ulong2string(pp->getLinkInfo());
        default: return "";
    }
}

void MrpInLinkChangeDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_portRole: pp->setPortRole(string2ulong(value)); break;
        case FIELD_inID: pp->setInID(string2ulong(value)); break;
        case FIELD_interval: pp->setInterval(string2ulong(value)); break;
        case FIELD_linkInfo: pp->setLinkInfo(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkChange'", field);
    }
}

omnetpp::cValue MrpInLinkChangeDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_portRole: return (omnetpp::intval_t)(pp->getPortRole());
        case FIELD_inID: return (omnetpp::intval_t)(pp->getInID());
        case FIELD_interval: return (omnetpp::intval_t)(pp->getInterval());
        case FIELD_linkInfo: return (omnetpp::intval_t)(pp->getLinkInfo());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpInLinkChange' as cValue -- field index out of range?", field);
    }
}

void MrpInLinkChangeDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_portRole: pp->setPortRole(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_inID: pp->setInID(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_interval: pp->setInterval(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_linkInfo: pp->setLinkInfo(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkChange'", field);
    }
}

const char *MrpInLinkChangeDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpInLinkChangeDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpInLinkChangeDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkChange *pp = omnetpp::fromAnyPtr<MrpInLinkChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkChange'", field);
    }
}

Register_Class(MrpInLinkStatusPoll)

MrpInLinkStatusPoll::MrpInLinkStatusPoll() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(12));
    this->setHeaderType(INLINKSTATUSPOLL);
    this->setValueLength(10);

}

MrpInLinkStatusPoll::MrpInLinkStatusPoll(const MrpInLinkStatusPoll& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpInLinkStatusPoll::~MrpInLinkStatusPoll()
{
}

MrpInLinkStatusPoll& MrpInLinkStatusPoll::operator=(const MrpInLinkStatusPoll& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpInLinkStatusPoll::copy(const MrpInLinkStatusPoll& other)
{
    this->sa = other.sa;
    this->portRole = other.portRole;
    this->inID = other.inID;
}

void MrpInLinkStatusPoll::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->portRole);
    doParsimPacking(b,this->inID);
}

void MrpInLinkStatusPoll::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->portRole);
    doParsimUnpacking(b,this->inID);
}

const MacAddress& MrpInLinkStatusPoll::getSa() const
{
    return this->sa;
}

void MrpInLinkStatusPoll::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpInLinkStatusPoll::getPortRole() const
{
    return this->portRole;
}

void MrpInLinkStatusPoll::setPortRole(uint16_t portRole)
{
    handleChange();
    this->portRole = portRole;
}

uint16_t MrpInLinkStatusPoll::getInID() const
{
    return this->inID;
}

void MrpInLinkStatusPoll::setInID(uint16_t inID)
{
    handleChange();
    this->inID = inID;
}

class MrpInLinkStatusPollDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_sa,
        FIELD_portRole,
        FIELD_inID,
    };
  public:
    MrpInLinkStatusPollDescriptor();
    virtual ~MrpInLinkStatusPollDescriptor();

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

Register_ClassDescriptor(MrpInLinkStatusPollDescriptor)

MrpInLinkStatusPollDescriptor::MrpInLinkStatusPollDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpInLinkStatusPoll)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpInLinkStatusPollDescriptor::~MrpInLinkStatusPollDescriptor()
{
    delete[] propertyNames;
}

bool MrpInLinkStatusPollDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpInLinkStatusPoll *>(obj)!=nullptr;
}

const char **MrpInLinkStatusPollDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpInLinkStatusPollDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpInLinkStatusPollDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpInLinkStatusPollDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpInLinkStatusPollDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int MrpInLinkStatusPollDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_portRole
        FD_ISEDITABLE,    // FIELD_inID
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *MrpInLinkStatusPollDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "sa",
        "portRole",
        "inID",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int MrpInLinkStatusPollDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "portRole") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "inID") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpInLinkStatusPollDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_portRole
        "uint16_t",    // FIELD_inID
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpInLinkStatusPollDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpInLinkStatusPollDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpInLinkStatusPollDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpInLinkStatusPollDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpInLinkStatusPoll'", field);
    }
}

const char *MrpInLinkStatusPollDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpInLinkStatusPollDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return pp->getSa().str();
        case FIELD_portRole: return ulong2string(pp->getPortRole());
        case FIELD_inID: return ulong2string(pp->getInID());
        default: return "";
    }
}

void MrpInLinkStatusPollDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        case FIELD_portRole: pp->setPortRole(string2ulong(value)); break;
        case FIELD_inID: pp->setInID(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkStatusPoll'", field);
    }
}

omnetpp::cValue MrpInLinkStatusPollDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_portRole: return (omnetpp::intval_t)(pp->getPortRole());
        case FIELD_inID: return (omnetpp::intval_t)(pp->getInID());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpInLinkStatusPoll' as cValue -- field index out of range?", field);
    }
}

void MrpInLinkStatusPollDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        case FIELD_portRole: pp->setPortRole(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_inID: pp->setInID(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkStatusPoll'", field);
    }
}

const char *MrpInLinkStatusPollDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpInLinkStatusPollDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpInLinkStatusPollDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInLinkStatusPoll *pp = omnetpp::fromAnyPtr<MrpInLinkStatusPoll>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInLinkStatusPoll'", field);
    }
}

Register_Class(MrpInTopologyChange)

MrpInTopologyChange::MrpInTopologyChange() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(12));
    this->setHeaderType(INTOPOLOGYCHANGE);
    this->setValueLength(10);

}

MrpInTopologyChange::MrpInTopologyChange(const MrpInTopologyChange& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpInTopologyChange::~MrpInTopologyChange()
{
}

MrpInTopologyChange& MrpInTopologyChange::operator=(const MrpInTopologyChange& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpInTopologyChange::copy(const MrpInTopologyChange& other)
{
    this->sa = other.sa;
    this->inID = other.inID;
    this->interval = other.interval;
}

void MrpInTopologyChange::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->inID);
    doParsimPacking(b,this->interval);
}

void MrpInTopologyChange::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->inID);
    doParsimUnpacking(b,this->interval);
}

const MacAddress& MrpInTopologyChange::getSa() const
{
    return this->sa;
}

void MrpInTopologyChange::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpInTopologyChange::getInID() const
{
    return this->inID;
}

void MrpInTopologyChange::setInID(uint16_t inID)
{
    handleChange();
    this->inID = inID;
}

uint16_t MrpInTopologyChange::getInterval() const
{
    return this->interval;
}

void MrpInTopologyChange::setInterval(uint16_t interval)
{
    handleChange();
    this->interval = interval;
}

class MrpInTopologyChangeDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_sa,
        FIELD_inID,
        FIELD_interval,
    };
  public:
    MrpInTopologyChangeDescriptor();
    virtual ~MrpInTopologyChangeDescriptor();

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

Register_ClassDescriptor(MrpInTopologyChangeDescriptor)

MrpInTopologyChangeDescriptor::MrpInTopologyChangeDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpInTopologyChange)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpInTopologyChangeDescriptor::~MrpInTopologyChangeDescriptor()
{
    delete[] propertyNames;
}

bool MrpInTopologyChangeDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpInTopologyChange *>(obj)!=nullptr;
}

const char **MrpInTopologyChangeDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpInTopologyChangeDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpInTopologyChangeDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpInTopologyChangeDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpInTopologyChangeDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int MrpInTopologyChangeDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_inID
        FD_ISEDITABLE,    // FIELD_interval
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *MrpInTopologyChangeDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "sa",
        "inID",
        "interval",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int MrpInTopologyChangeDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "inID") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "interval") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpInTopologyChangeDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_inID
        "uint16_t",    // FIELD_interval
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpInTopologyChangeDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpInTopologyChangeDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpInTopologyChangeDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpInTopologyChangeDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpInTopologyChange'", field);
    }
}

const char *MrpInTopologyChangeDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpInTopologyChangeDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return pp->getSa().str();
        case FIELD_inID: return ulong2string(pp->getInID());
        case FIELD_interval: return ulong2string(pp->getInterval());
        default: return "";
    }
}

void MrpInTopologyChangeDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_inID: pp->setInID(string2ulong(value)); break;
        case FIELD_interval: pp->setInterval(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTopologyChange'", field);
    }
}

omnetpp::cValue MrpInTopologyChangeDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_inID: return (omnetpp::intval_t)(pp->getInID());
        case FIELD_interval: return (omnetpp::intval_t)(pp->getInterval());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpInTopologyChange' as cValue -- field index out of range?", field);
    }
}

void MrpInTopologyChangeDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_inID: pp->setInID(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_interval: pp->setInterval(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTopologyChange'", field);
    }
}

const char *MrpInTopologyChangeDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpInTopologyChangeDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpInTopologyChangeDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpInTopologyChange *pp = omnetpp::fromAnyPtr<MrpInTopologyChange>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpInTopologyChange'", field);
    }
}

Register_Class(MrpCommon)

MrpCommon::MrpCommon() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(20));
    this->setHeaderType(COMMON);
    this->setValueLength(18);

}

MrpCommon::MrpCommon(const MrpCommon& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpCommon::~MrpCommon()
{
}

MrpCommon& MrpCommon::operator=(const MrpCommon& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpCommon::copy(const MrpCommon& other)
{
    this->sequenceID = other.sequenceID;
    this->uuid0 = other.uuid0;
    this->uuid1 = other.uuid1;
}

void MrpCommon::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->sequenceID);
    doParsimPacking(b,this->uuid0);
    doParsimPacking(b,this->uuid1);
}

void MrpCommon::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->sequenceID);
    doParsimUnpacking(b,this->uuid0);
    doParsimUnpacking(b,this->uuid1);
}

uint16_t MrpCommon::getSequenceID() const
{
    return this->sequenceID;
}

void MrpCommon::setSequenceID(uint16_t sequenceID)
{
    handleChange();
    this->sequenceID = sequenceID;
}

uint64_t MrpCommon::getUuid0() const
{
    return this->uuid0;
}

void MrpCommon::setUuid0(uint64_t uuid0)
{
    handleChange();
    this->uuid0 = uuid0;
}

uint64_t MrpCommon::getUuid1() const
{
    return this->uuid1;
}

void MrpCommon::setUuid1(uint64_t uuid1)
{
    handleChange();
    this->uuid1 = uuid1;
}

class MrpCommonDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_sequenceID,
        FIELD_uuid0,
        FIELD_uuid1,
    };
  public:
    MrpCommonDescriptor();
    virtual ~MrpCommonDescriptor();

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

Register_ClassDescriptor(MrpCommonDescriptor)

MrpCommonDescriptor::MrpCommonDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpCommon)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpCommonDescriptor::~MrpCommonDescriptor()
{
    delete[] propertyNames;
}

bool MrpCommonDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpCommon *>(obj)!=nullptr;
}

const char **MrpCommonDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpCommonDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpCommonDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpCommonDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpCommonDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int MrpCommonDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_sequenceID
        FD_ISEDITABLE,    // FIELD_uuid0
        FD_ISEDITABLE,    // FIELD_uuid1
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *MrpCommonDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "sequenceID",
        "uuid0",
        "uuid1",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int MrpCommonDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "sequenceID") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "uuid0") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "uuid1") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpCommonDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_sequenceID
        "uint64_t",    // FIELD_uuid0
        "uint64_t",    // FIELD_uuid1
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpCommonDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpCommonDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpCommonDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpCommonDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpCommon'", field);
    }
}

const char *MrpCommonDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpCommonDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        case FIELD_sequenceID: return ulong2string(pp->getSequenceID());
        case FIELD_uuid0: return uint642string(pp->getUuid0());
        case FIELD_uuid1: return uint642string(pp->getUuid1());
        default: return "";
    }
}

void MrpCommonDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        case FIELD_sequenceID: pp->setSequenceID(string2ulong(value)); break;
        case FIELD_uuid0: pp->setUuid0(string2uint64(value)); break;
        case FIELD_uuid1: pp->setUuid1(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpCommon'", field);
    }
}

omnetpp::cValue MrpCommonDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        case FIELD_sequenceID: return (omnetpp::intval_t)(pp->getSequenceID());
        case FIELD_uuid0: return (omnetpp::intval_t)(pp->getUuid0());
        case FIELD_uuid1: return (omnetpp::intval_t)(pp->getUuid1());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpCommon' as cValue -- field index out of range?", field);
    }
}

void MrpCommonDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        case FIELD_sequenceID: pp->setSequenceID(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_uuid0: pp->setUuid0(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_uuid1: pp->setUuid1(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpCommon'", field);
    }
}

const char *MrpCommonDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpCommonDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpCommonDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpCommon *pp = omnetpp::fromAnyPtr<MrpCommon>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpCommon'", field);
    }
}

Register_Class(MrpSubTlvHeader)

MrpSubTlvHeader::MrpSubTlvHeader() : ::inet::FieldsChunk()
{
    this->setChunkLength(B(2));

}

MrpSubTlvHeader::MrpSubTlvHeader(const MrpSubTlvHeader& other) : ::inet::FieldsChunk(other)
{
    copy(other);
}

MrpSubTlvHeader::~MrpSubTlvHeader()
{
}

MrpSubTlvHeader& MrpSubTlvHeader::operator=(const MrpSubTlvHeader& other)
{
    if (this == &other) return *this;
    ::inet::FieldsChunk::operator=(other);
    copy(other);
    return *this;
}

void MrpSubTlvHeader::copy(const MrpSubTlvHeader& other)
{
    this->subType = other.subType;
    this->subHeaderLength = other.subHeaderLength;
}

void MrpSubTlvHeader::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::FieldsChunk::parsimPack(b);
    doParsimPacking(b,this->subType);
    doParsimPacking(b,this->subHeaderLength);
}

void MrpSubTlvHeader::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::FieldsChunk::parsimUnpack(b);
    doParsimUnpacking(b,this->subType);
    doParsimUnpacking(b,this->subHeaderLength);
}

SubTlvHeaderType MrpSubTlvHeader::getSubType() const
{
    return this->subType;
}

void MrpSubTlvHeader::setSubType(SubTlvHeaderType subType)
{
    handleChange();
    this->subType = subType;
}

uint8_t MrpSubTlvHeader::getSubHeaderLength() const
{
    return this->subHeaderLength;
}

void MrpSubTlvHeader::setSubHeaderLength(uint8_t subHeaderLength)
{
    handleChange();
    this->subHeaderLength = subHeaderLength;
}

class MrpSubTlvHeaderDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_subType,
        FIELD_subHeaderLength,
    };
  public:
    MrpSubTlvHeaderDescriptor();
    virtual ~MrpSubTlvHeaderDescriptor();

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

Register_ClassDescriptor(MrpSubTlvHeaderDescriptor)

MrpSubTlvHeaderDescriptor::MrpSubTlvHeaderDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpSubTlvHeader)), "inet::FieldsChunk")
{
    propertyNames = nullptr;
}

MrpSubTlvHeaderDescriptor::~MrpSubTlvHeaderDescriptor()
{
    delete[] propertyNames;
}

bool MrpSubTlvHeaderDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpSubTlvHeader *>(obj)!=nullptr;
}

const char **MrpSubTlvHeaderDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpSubTlvHeaderDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpSubTlvHeaderDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpSubTlvHeaderDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpSubTlvHeaderDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int MrpSubTlvHeaderDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_subType
        FD_ISEDITABLE,    // FIELD_subHeaderLength
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *MrpSubTlvHeaderDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "subType",
        "subHeaderLength",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int MrpSubTlvHeaderDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "subType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "subHeaderLength") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpSubTlvHeaderDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::SubTlvHeaderType",    // FIELD_subType
        "uint8_t",    // FIELD_subHeaderLength
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpSubTlvHeaderDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_subType: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *MrpSubTlvHeaderDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_subType:
            if (!strcmp(propertyName, "enum")) return "inet::SubTlvHeaderType";
            return nullptr;
        default: return nullptr;
    }
}

int MrpSubTlvHeaderDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpSubTlvHeaderDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpSubTlvHeader'", field);
    }
}

const char *MrpSubTlvHeaderDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpSubTlvHeaderDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_subType: return enum2string(static_cast<int>(pp->getSubType()), "inet::SubTlvHeaderType");
        case FIELD_subHeaderLength: return ulong2string(pp->getSubHeaderLength());
        default: return "";
    }
}

void MrpSubTlvHeaderDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_subHeaderLength: pp->setSubHeaderLength(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvHeader'", field);
    }
}

omnetpp::cValue MrpSubTlvHeaderDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_subType: return static_cast<int>(pp->getSubType());
        case FIELD_subHeaderLength: return (omnetpp::intval_t)(pp->getSubHeaderLength());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpSubTlvHeader' as cValue -- field index out of range?", field);
    }
}

void MrpSubTlvHeaderDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        case FIELD_subHeaderLength: pp->setSubHeaderLength(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvHeader'", field);
    }
}

const char *MrpSubTlvHeaderDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpSubTlvHeaderDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpSubTlvHeaderDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvHeader *pp = omnetpp::fromAnyPtr<MrpSubTlvHeader>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvHeader'", field);
    }
}

Register_Class(MrpManufacturerFkt)

MrpManufacturerFkt::MrpManufacturerFkt() : ::inet::MrpSubTlvHeader()
{
    this->setChunkLength(B(2));
    this->setSubType(RESERVED);
    this->setSubHeaderLength(0);
}

MrpManufacturerFkt::MrpManufacturerFkt(const MrpManufacturerFkt& other) : ::inet::MrpSubTlvHeader(other)
{
    copy(other);
}

MrpManufacturerFkt::~MrpManufacturerFkt()
{
}

MrpManufacturerFkt& MrpManufacturerFkt::operator=(const MrpManufacturerFkt& other)
{
    if (this == &other) return *this;
    ::inet::MrpSubTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpManufacturerFkt::copy(const MrpManufacturerFkt& other)
{
}

void MrpManufacturerFkt::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpSubTlvHeader::parsimPack(b);
}

void MrpManufacturerFkt::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpSubTlvHeader::parsimUnpack(b);
}

class MrpManufacturerFktDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    MrpManufacturerFktDescriptor();
    virtual ~MrpManufacturerFktDescriptor();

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

Register_ClassDescriptor(MrpManufacturerFktDescriptor)

MrpManufacturerFktDescriptor::MrpManufacturerFktDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpManufacturerFkt)), "inet::MrpSubTlvHeader")
{
    propertyNames = nullptr;
}

MrpManufacturerFktDescriptor::~MrpManufacturerFktDescriptor()
{
    delete[] propertyNames;
}

bool MrpManufacturerFktDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpManufacturerFkt *>(obj)!=nullptr;
}

const char **MrpManufacturerFktDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpManufacturerFktDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpManufacturerFktDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpManufacturerFktDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpManufacturerFktDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int MrpManufacturerFktDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *MrpManufacturerFktDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int MrpManufacturerFktDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *MrpManufacturerFktDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **MrpManufacturerFktDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpManufacturerFktDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpManufacturerFktDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpManufacturerFktDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpManufacturerFkt'", field);
    }
}

const char *MrpManufacturerFktDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpManufacturerFktDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void MrpManufacturerFktDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpManufacturerFkt'", field);
    }
}

omnetpp::cValue MrpManufacturerFktDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpManufacturerFkt' as cValue -- field index out of range?", field);
    }
}

void MrpManufacturerFktDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpManufacturerFkt'", field);
    }
}

const char *MrpManufacturerFktDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr MrpManufacturerFktDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpManufacturerFktDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpManufacturerFkt *pp = omnetpp::fromAnyPtr<MrpManufacturerFkt>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpManufacturerFkt'", field);
    }
}

Register_Class(MrpSubTlvTest)

MrpSubTlvTest::MrpSubTlvTest() : ::inet::MrpSubTlvHeader()
{
    this->setChunkLength(B(18));
    this->setSubType(TEST_PROPAGATE);
    this->setSubHeaderLength(16);

}

MrpSubTlvTest::MrpSubTlvTest(const MrpSubTlvTest& other) : ::inet::MrpSubTlvHeader(other)
{
    copy(other);
}

MrpSubTlvTest::~MrpSubTlvTest()
{
}

MrpSubTlvTest& MrpSubTlvTest::operator=(const MrpSubTlvTest& other)
{
    if (this == &other) return *this;
    ::inet::MrpSubTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpSubTlvTest::copy(const MrpSubTlvTest& other)
{
    this->prio = other.prio;
    this->sa = other.sa;
    this->otherMRMPrio = other.otherMRMPrio;
    this->otherMRMSa = other.otherMRMSa;
}

void MrpSubTlvTest::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpSubTlvHeader::parsimPack(b);
    doParsimPacking(b,this->prio);
    doParsimPacking(b,this->sa);
    doParsimPacking(b,this->otherMRMPrio);
    doParsimPacking(b,this->otherMRMSa);
}

void MrpSubTlvTest::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpSubTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->prio);
    doParsimUnpacking(b,this->sa);
    doParsimUnpacking(b,this->otherMRMPrio);
    doParsimUnpacking(b,this->otherMRMSa);
}

uint16_t MrpSubTlvTest::getPrio() const
{
    return this->prio;
}

void MrpSubTlvTest::setPrio(uint16_t prio)
{
    handleChange();
    this->prio = prio;
}

const MacAddress& MrpSubTlvTest::getSa() const
{
    return this->sa;
}

void MrpSubTlvTest::setSa(const MacAddress& sa)
{
    handleChange();
    this->sa = sa;
}

uint16_t MrpSubTlvTest::getOtherMRMPrio() const
{
    return this->otherMRMPrio;
}

void MrpSubTlvTest::setOtherMRMPrio(uint16_t otherMRMPrio)
{
    handleChange();
    this->otherMRMPrio = otherMRMPrio;
}

const MacAddress& MrpSubTlvTest::getOtherMRMSa() const
{
    return this->otherMRMSa;
}

void MrpSubTlvTest::setOtherMRMSa(const MacAddress& otherMRMSa)
{
    handleChange();
    this->otherMRMSa = otherMRMSa;
}

class MrpSubTlvTestDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_prio,
        FIELD_sa,
        FIELD_otherMRMPrio,
        FIELD_otherMRMSa,
    };
  public:
    MrpSubTlvTestDescriptor();
    virtual ~MrpSubTlvTestDescriptor();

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

Register_ClassDescriptor(MrpSubTlvTestDescriptor)

MrpSubTlvTestDescriptor::MrpSubTlvTestDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpSubTlvTest)), "inet::MrpSubTlvHeader")
{
    propertyNames = nullptr;
}

MrpSubTlvTestDescriptor::~MrpSubTlvTestDescriptor()
{
    delete[] propertyNames;
}

bool MrpSubTlvTestDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpSubTlvTest *>(obj)!=nullptr;
}

const char **MrpSubTlvTestDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpSubTlvTestDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpSubTlvTestDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpSubTlvTestDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpSubTlvTestDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int MrpSubTlvTestDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_prio
        0,    // FIELD_sa
        FD_ISEDITABLE,    // FIELD_otherMRMPrio
        0,    // FIELD_otherMRMSa
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *MrpSubTlvTestDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "prio",
        "sa",
        "otherMRMPrio",
        "otherMRMSa",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int MrpSubTlvTestDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "prio") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "sa") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "otherMRMPrio") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "otherMRMSa") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpSubTlvTestDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint16_t",    // FIELD_prio
        "inet::MacAddress",    // FIELD_sa
        "uint16_t",    // FIELD_otherMRMPrio
        "inet::MacAddress",    // FIELD_otherMRMSa
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpSubTlvTestDescriptor::getFieldPropertyNames(int field) const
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

const char *MrpSubTlvTestDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int MrpSubTlvTestDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpSubTlvTestDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpSubTlvTest'", field);
    }
}

const char *MrpSubTlvTestDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpSubTlvTestDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return ulong2string(pp->getPrio());
        case FIELD_sa: return pp->getSa().str();
        case FIELD_otherMRMPrio: return ulong2string(pp->getOtherMRMPrio());
        case FIELD_otherMRMSa: return pp->getOtherMRMSa().str();
        default: return "";
    }
}

void MrpSubTlvTestDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(string2ulong(value)); break;
        case FIELD_otherMRMPrio: pp->setOtherMRMPrio(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvTest'", field);
    }
}

omnetpp::cValue MrpSubTlvTestDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: return (omnetpp::intval_t)(pp->getPrio());
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_otherMRMPrio: return (omnetpp::intval_t)(pp->getOtherMRMPrio());
        case FIELD_otherMRMSa: return omnetpp::toAnyPtr(&pp->getOtherMRMSa()); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpSubTlvTest' as cValue -- field index out of range?", field);
    }
}

void MrpSubTlvTestDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        case FIELD_prio: pp->setPrio(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_otherMRMPrio: pp->setOtherMRMPrio(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvTest'", field);
    }
}

const char *MrpSubTlvTestDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpSubTlvTestDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        case FIELD_sa: return omnetpp::toAnyPtr(&pp->getSa()); break;
        case FIELD_otherMRMSa: return omnetpp::toAnyPtr(&pp->getOtherMRMSa()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpSubTlvTestDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpSubTlvTest *pp = omnetpp::fromAnyPtr<MrpSubTlvTest>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpSubTlvTest'", field);
    }
}

Register_Enum(inet::MrpOuiType, (inet::MrpOuiType::OUI, inet::MrpOuiType::IEC));

Register_Enum(inet::Ed1DataLength, (inet::Ed1DataLength::LENGTH0, inet::Ed1DataLength::LENGTH13, inet::Ed1DataLength::LENGTH4, inet::Ed1DataLength::LENGTH5FE, inet::Ed1DataLength::LENGTHFF));

Register_Class(MrpOption)

MrpOption::MrpOption() : ::inet::MrpTlvHeader()
{
    this->setChunkLength(B(8));
    this->setHeaderType(OPTION);
    this->setValueLength(4);

}

MrpOption::MrpOption(const MrpOption& other) : ::inet::MrpTlvHeader(other)
{
    copy(other);
}

MrpOption::~MrpOption()
{
}

MrpOption& MrpOption::operator=(const MrpOption& other)
{
    if (this == &other) return *this;
    ::inet::MrpTlvHeader::operator=(other);
    copy(other);
    return *this;
}

void MrpOption::copy(const MrpOption& other)
{
    this->ouiType = other.ouiType;
    this->ed1Type = other.ed1Type;
}

void MrpOption::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MrpTlvHeader::parsimPack(b);
    doParsimPacking(b,this->ouiType);
    doParsimPacking(b,this->ed1Type);
}

void MrpOption::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MrpTlvHeader::parsimUnpack(b);
    doParsimUnpacking(b,this->ouiType);
    doParsimUnpacking(b,this->ed1Type);
}

MrpOuiType MrpOption::getOuiType() const
{
    return this->ouiType;
}

void MrpOption::setOuiType(MrpOuiType ouiType)
{
    handleChange();
    this->ouiType = ouiType;
}

uint8_t MrpOption::getEd1Type() const
{
    return this->ed1Type;
}

void MrpOption::setEd1Type(uint8_t ed1Type)
{
    handleChange();
    this->ed1Type = ed1Type;
}

class MrpOptionDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_ouiType,
        FIELD_ed1Type,
    };
  public:
    MrpOptionDescriptor();
    virtual ~MrpOptionDescriptor();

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

Register_ClassDescriptor(MrpOptionDescriptor)

MrpOptionDescriptor::MrpOptionDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::MrpOption)), "inet::MrpTlvHeader")
{
    propertyNames = nullptr;
}

MrpOptionDescriptor::~MrpOptionDescriptor()
{
    delete[] propertyNames;
}

bool MrpOptionDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<MrpOption *>(obj)!=nullptr;
}

const char **MrpOptionDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *MrpOptionDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string MrpOptionDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void MrpOptionDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int MrpOptionDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int MrpOptionDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_ouiType
        FD_ISEDITABLE,    // FIELD_ed1Type
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *MrpOptionDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "ouiType",
        "ed1Type",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int MrpOptionDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "ouiType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "ed1Type") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *MrpOptionDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::MrpOuiType",    // FIELD_ouiType
        "uint8_t",    // FIELD_ed1Type
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **MrpOptionDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_ouiType: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *MrpOptionDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_ouiType:
            if (!strcmp(propertyName, "enum")) return "inet::MrpOuiType";
            return nullptr;
        default: return nullptr;
    }
}

int MrpOptionDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void MrpOptionDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'MrpOption'", field);
    }
}

const char *MrpOptionDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string MrpOptionDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        case FIELD_ouiType: return enum2string(static_cast<int>(pp->getOuiType()), "inet::MrpOuiType");
        case FIELD_ed1Type: return ulong2string(pp->getEd1Type());
        default: return "";
    }
}

void MrpOptionDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        case FIELD_ed1Type: pp->setEd1Type(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpOption'", field);
    }
}

omnetpp::cValue MrpOptionDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        case FIELD_ouiType: return static_cast<int>(pp->getOuiType());
        case FIELD_ed1Type: return (omnetpp::intval_t)(pp->getEd1Type());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'MrpOption' as cValue -- field index out of range?", field);
    }
}

void MrpOptionDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        case FIELD_ed1Type: pp->setEd1Type(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpOption'", field);
    }
}

const char *MrpOptionDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr MrpOptionDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void MrpOptionDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    MrpOption *pp = omnetpp::fromAnyPtr<MrpOption>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'MrpOption'", field);
    }
}

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

