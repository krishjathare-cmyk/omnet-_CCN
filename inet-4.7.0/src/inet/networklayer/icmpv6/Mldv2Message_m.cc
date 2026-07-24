//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/networklayer/icmpv6/Mldv2Message.msg.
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
#include "Mldv2Message_m.h"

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

Register_Enum(inet::MldGroupRecordType, (inet::MldGroupRecordType::MLD_MODE_IS_INCLUDE, inet::MldGroupRecordType::MLD_MODE_IS_EXCLUDE, inet::MldGroupRecordType::MLD_CHANGE_TO_INCLUDE_MODE, inet::MldGroupRecordType::MLD_CHANGE_TO_EXCLUDE_MODE, inet::MldGroupRecordType::MLD_ALLOW_NEW_SOURCES, inet::MldGroupRecordType::MLD_BLOCK_OLD_SOURCES));

Register_Class(Mldv2Query)

Mldv2Query::Mldv2Query() : ::inet::MldMessage()
{
    this->setChunkLength(B(28));
    this->setType(ICMPv6_MLD_QUERY);

}

Mldv2Query::Mldv2Query(const Mldv2Query& other) : ::inet::MldMessage(other)
{
    copy(other);
}

Mldv2Query::~Mldv2Query()
{
}

Mldv2Query& Mldv2Query::operator=(const Mldv2Query& other)
{
    if (this == &other) return *this;
    ::inet::MldMessage::operator=(other);
    copy(other);
    return *this;
}

void Mldv2Query::copy(const Mldv2Query& other)
{
    this->resv = other.resv;
    this->suppressRouterProc = other.suppressRouterProc;
    this->robustnessVariable = other.robustnessVariable;
    this->queryIntervalCode = other.queryIntervalCode;
    this->sourceList = other.sourceList;
}

void Mldv2Query::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::MldMessage::parsimPack(b);
    doParsimPacking(b,this->resv);
    doParsimPacking(b,this->suppressRouterProc);
    doParsimPacking(b,this->robustnessVariable);
    doParsimPacking(b,this->queryIntervalCode);
    doParsimPacking(b,this->sourceList);
}

void Mldv2Query::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::MldMessage::parsimUnpack(b);
    doParsimUnpacking(b,this->resv);
    doParsimUnpacking(b,this->suppressRouterProc);
    doParsimUnpacking(b,this->robustnessVariable);
    doParsimUnpacking(b,this->queryIntervalCode);
    doParsimUnpacking(b,this->sourceList);
}

uint8_t Mldv2Query::getResv() const
{
    return this->resv;
}

void Mldv2Query::setResv(uint8_t resv)
{
    handleChange();
    this->resv = resv;
}

bool Mldv2Query::getSuppressRouterProc() const
{
    return this->suppressRouterProc;
}

void Mldv2Query::setSuppressRouterProc(bool suppressRouterProc)
{
    handleChange();
    this->suppressRouterProc = suppressRouterProc;
}

uint8_t Mldv2Query::getRobustnessVariable() const
{
    return this->robustnessVariable;
}

void Mldv2Query::setRobustnessVariable(uint8_t robustnessVariable)
{
    handleChange();
    this->robustnessVariable = robustnessVariable;
}

uint8_t Mldv2Query::getQueryIntervalCode() const
{
    return this->queryIntervalCode;
}

void Mldv2Query::setQueryIntervalCode(uint8_t queryIntervalCode)
{
    handleChange();
    this->queryIntervalCode = queryIntervalCode;
}

const Ipv6AddressVector& Mldv2Query::getSourceList() const
{
    return this->sourceList;
}

void Mldv2Query::setSourceList(const Ipv6AddressVector& sourceList)
{
    handleChange();
    this->sourceList = sourceList;
}

class Mldv2QueryDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_resv,
        FIELD_suppressRouterProc,
        FIELD_robustnessVariable,
        FIELD_queryIntervalCode,
        FIELD_sourceList,
    };
  public:
    Mldv2QueryDescriptor();
    virtual ~Mldv2QueryDescriptor();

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

Register_ClassDescriptor(Mldv2QueryDescriptor)

Mldv2QueryDescriptor::Mldv2QueryDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Mldv2Query)), "inet::MldMessage")
{
    propertyNames = nullptr;
}

Mldv2QueryDescriptor::~Mldv2QueryDescriptor()
{
    delete[] propertyNames;
}

bool Mldv2QueryDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Mldv2Query *>(obj)!=nullptr;
}

const char **Mldv2QueryDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Mldv2QueryDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Mldv2QueryDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void Mldv2QueryDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Mldv2QueryDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 5+base->getFieldCount() : 5;
}

unsigned int Mldv2QueryDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_resv
        FD_ISEDITABLE,    // FIELD_suppressRouterProc
        FD_ISEDITABLE,    // FIELD_robustnessVariable
        FD_ISEDITABLE,    // FIELD_queryIntervalCode
        FD_ISCOMPOUND,    // FIELD_sourceList
    };
    return (field >= 0 && field < 5) ? fieldTypeFlags[field] : 0;
}

const char *Mldv2QueryDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "resv",
        "suppressRouterProc",
        "robustnessVariable",
        "queryIntervalCode",
        "sourceList",
    };
    return (field >= 0 && field < 5) ? fieldNames[field] : nullptr;
}

int Mldv2QueryDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "resv") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "suppressRouterProc") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "robustnessVariable") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "queryIntervalCode") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "sourceList") == 0) return baseIndex + 4;
    return base ? base->findField(fieldName) : -1;
}

const char *Mldv2QueryDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_resv
        "bool",    // FIELD_suppressRouterProc
        "uint8_t",    // FIELD_robustnessVariable
        "uint8_t",    // FIELD_queryIntervalCode
        "inet::Ipv6AddressVector",    // FIELD_sourceList
    };
    return (field >= 0 && field < 5) ? fieldTypeStrings[field] : nullptr;
}

const char **Mldv2QueryDescriptor::getFieldPropertyNames(int field) const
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

const char *Mldv2QueryDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int Mldv2QueryDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void Mldv2QueryDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Mldv2Query'", field);
    }
}

const char *Mldv2QueryDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string Mldv2QueryDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        case FIELD_resv: return ulong2string(pp->getResv());
        case FIELD_suppressRouterProc: return bool2string(pp->getSuppressRouterProc());
        case FIELD_robustnessVariable: return ulong2string(pp->getRobustnessVariable());
        case FIELD_queryIntervalCode: return ulong2string(pp->getQueryIntervalCode());
        case FIELD_sourceList: return "";
        default: return "";
    }
}

void Mldv2QueryDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        case FIELD_resv: pp->setResv(string2ulong(value)); break;
        case FIELD_suppressRouterProc: pp->setSuppressRouterProc(string2bool(value)); break;
        case FIELD_robustnessVariable: pp->setRobustnessVariable(string2ulong(value)); break;
        case FIELD_queryIntervalCode: pp->setQueryIntervalCode(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Query'", field);
    }
}

omnetpp::cValue Mldv2QueryDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        case FIELD_resv: return (omnetpp::intval_t)(pp->getResv());
        case FIELD_suppressRouterProc: return pp->getSuppressRouterProc();
        case FIELD_robustnessVariable: return (omnetpp::intval_t)(pp->getRobustnessVariable());
        case FIELD_queryIntervalCode: return (omnetpp::intval_t)(pp->getQueryIntervalCode());
        case FIELD_sourceList: return omnetpp::toAnyPtr(&pp->getSourceList()); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Mldv2Query' as cValue -- field index out of range?", field);
    }
}

void Mldv2QueryDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        case FIELD_resv: pp->setResv(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_suppressRouterProc: pp->setSuppressRouterProc(value.boolValue()); break;
        case FIELD_robustnessVariable: pp->setRobustnessVariable(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        case FIELD_queryIntervalCode: pp->setQueryIntervalCode(omnetpp::checked_int_cast<uint8_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Query'", field);
    }
}

const char *Mldv2QueryDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_sourceList: return omnetpp::opp_typename(typeid(Ipv6AddressVector));
        default: return nullptr;
    };
}

omnetpp::any_ptr Mldv2QueryDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        case FIELD_sourceList: return omnetpp::toAnyPtr(&pp->getSourceList()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Mldv2QueryDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Query *pp = omnetpp::fromAnyPtr<Mldv2Query>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Query'", field);
    }
}

Mldv2MulticastAddressRecord::Mldv2MulticastAddressRecord()
{
}

Mldv2MulticastAddressRecord::Mldv2MulticastAddressRecord(const Mldv2MulticastAddressRecord& other)
{
    copy(other);
}

Mldv2MulticastAddressRecord::~Mldv2MulticastAddressRecord()
{
    delete [] this->auxData;
}

Mldv2MulticastAddressRecord& Mldv2MulticastAddressRecord::operator=(const Mldv2MulticastAddressRecord& other)
{
    if (this == &other) return *this;
    copy(other);
    return *this;
}

void Mldv2MulticastAddressRecord::copy(const Mldv2MulticastAddressRecord& other)
{
    this->recordType = other.recordType;
    this->groupAddress = other.groupAddress;
    this->sourceList = other.sourceList;
    delete [] this->auxData;
    this->auxData = (other.auxData_arraysize==0) ? nullptr : new uint32_t[other.auxData_arraysize];
    auxData_arraysize = other.auxData_arraysize;
    for (size_t i = 0; i < auxData_arraysize; i++) {
        this->auxData[i] = other.auxData[i];
    }
}

void Mldv2MulticastAddressRecord::parsimPack(omnetpp::cCommBuffer *b) const
{
    doParsimPacking(b,this->recordType);
    doParsimPacking(b,this->groupAddress);
    doParsimPacking(b,this->sourceList);
    b->pack(auxData_arraysize);
    doParsimArrayPacking(b,this->auxData,auxData_arraysize);
}

void Mldv2MulticastAddressRecord::parsimUnpack(omnetpp::cCommBuffer *b)
{
    doParsimUnpacking(b,this->recordType);
    doParsimUnpacking(b,this->groupAddress);
    doParsimUnpacking(b,this->sourceList);
    delete [] this->auxData;
    b->unpack(auxData_arraysize);
    if (auxData_arraysize == 0) {
        this->auxData = nullptr;
    } else {
        this->auxData = new uint32_t[auxData_arraysize];
        doParsimArrayUnpacking(b,this->auxData,auxData_arraysize);
    }
}

int Mldv2MulticastAddressRecord::getRecordType() const
{
    return this->recordType;
}

void Mldv2MulticastAddressRecord::setRecordType(int recordType)
{
    this->recordType = recordType;
}

const Ipv6Address& Mldv2MulticastAddressRecord::getGroupAddress() const
{
    return this->groupAddress;
}

void Mldv2MulticastAddressRecord::setGroupAddress(const Ipv6Address& groupAddress)
{
    this->groupAddress = groupAddress;
}

const Ipv6AddressVector& Mldv2MulticastAddressRecord::getSourceList() const
{
    return this->sourceList;
}

void Mldv2MulticastAddressRecord::setSourceList(const Ipv6AddressVector& sourceList)
{
    this->sourceList = sourceList;
}

size_t Mldv2MulticastAddressRecord::getAuxDataArraySize() const
{
    return auxData_arraysize;
}

uint32_t Mldv2MulticastAddressRecord::getAuxData(size_t k) const
{
    if (k >= auxData_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)auxData_arraysize, (unsigned long)k);
    return this->auxData[k];
}

void Mldv2MulticastAddressRecord::setAuxDataArraySize(size_t newSize)
{
    uint32_t *auxData2 = (newSize==0) ? nullptr : new uint32_t[newSize];
    size_t minSize = auxData_arraysize < newSize ? auxData_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        auxData2[i] = this->auxData[i];
    for (size_t i = minSize; i < newSize; i++)
        auxData2[i] = 0;
    delete [] this->auxData;
    this->auxData = auxData2;
    auxData_arraysize = newSize;
}

void Mldv2MulticastAddressRecord::setAuxData(size_t k, uint32_t auxData)
{
    if (k >= auxData_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)auxData_arraysize, (unsigned long)k);
    this->auxData[k] = auxData;
}

void Mldv2MulticastAddressRecord::insertAuxData(size_t k, uint32_t auxData)
{
    if (k > auxData_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)auxData_arraysize, (unsigned long)k);
    size_t newSize = auxData_arraysize + 1;
    uint32_t *auxData2 = new uint32_t[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        auxData2[i] = this->auxData[i];
    auxData2[k] = auxData;
    for (i = k + 1; i < newSize; i++)
        auxData2[i] = this->auxData[i-1];
    delete [] this->auxData;
    this->auxData = auxData2;
    auxData_arraysize = newSize;
}

void Mldv2MulticastAddressRecord::appendAuxData(uint32_t auxData)
{
    insertAuxData(auxData_arraysize, auxData);
}

void Mldv2MulticastAddressRecord::eraseAuxData(size_t k)
{
    if (k >= auxData_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)auxData_arraysize, (unsigned long)k);
    size_t newSize = auxData_arraysize - 1;
    uint32_t *auxData2 = (newSize == 0) ? nullptr : new uint32_t[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        auxData2[i] = this->auxData[i];
    for (i = k; i < newSize; i++)
        auxData2[i] = this->auxData[i+1];
    delete [] this->auxData;
    this->auxData = auxData2;
    auxData_arraysize = newSize;
}

class Mldv2MulticastAddressRecordDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_recordType,
        FIELD_groupAddress,
        FIELD_sourceList,
        FIELD_auxData,
    };
  public:
    Mldv2MulticastAddressRecordDescriptor();
    virtual ~Mldv2MulticastAddressRecordDescriptor();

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

Register_ClassDescriptor(Mldv2MulticastAddressRecordDescriptor)

Mldv2MulticastAddressRecordDescriptor::Mldv2MulticastAddressRecordDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Mldv2MulticastAddressRecord)), "")
{
    propertyNames = nullptr;
}

Mldv2MulticastAddressRecordDescriptor::~Mldv2MulticastAddressRecordDescriptor()
{
    delete[] propertyNames;
}

bool Mldv2MulticastAddressRecordDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Mldv2MulticastAddressRecord *>(obj)!=nullptr;
}

const char **Mldv2MulticastAddressRecordDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = { "packetData",  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Mldv2MulticastAddressRecordDescriptor::getProperty(const char *propertyName) const
{
    if (!strcmp(propertyName, "packetData")) return "";
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Mldv2MulticastAddressRecordDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    return toStringIfPrintable(*pp);
}

void Mldv2MulticastAddressRecordDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Mldv2MulticastAddressRecordDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int Mldv2MulticastAddressRecordDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_recordType
        0,    // FIELD_groupAddress
        FD_ISCOMPOUND,    // FIELD_sourceList
        FD_ISARRAY | FD_ISEDITABLE | FD_ISRESIZABLE,    // FIELD_auxData
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *Mldv2MulticastAddressRecordDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "recordType",
        "groupAddress",
        "sourceList",
        "auxData",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int Mldv2MulticastAddressRecordDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "recordType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "groupAddress") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "sourceList") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "auxData") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *Mldv2MulticastAddressRecordDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_recordType
        "inet::Ipv6Address",    // FIELD_groupAddress
        "inet::Ipv6AddressVector",    // FIELD_sourceList
        "uint32_t",    // FIELD_auxData
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **Mldv2MulticastAddressRecordDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_recordType: {
            static const char *names[] = { "enum", "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *Mldv2MulticastAddressRecordDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_recordType:
            if (!strcmp(propertyName, "enum")) return "MldGroupRecordType";
            if (!strcmp(propertyName, "enum")) return "inet::MldGroupRecordType";
            return nullptr;
        default: return nullptr;
    }
}

int Mldv2MulticastAddressRecordDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_auxData: return pp->getAuxDataArraySize();
        default: return 0;
    }
}

void Mldv2MulticastAddressRecordDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_auxData: pp->setAuxDataArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Mldv2MulticastAddressRecord'", field);
    }
}

const char *Mldv2MulticastAddressRecordDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string Mldv2MulticastAddressRecordDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_recordType: return enum2string(static_cast<int>(pp->getRecordType()), "inet::MldGroupRecordType");
        case FIELD_groupAddress: return pp->getGroupAddress().str();
        case FIELD_sourceList: return "";
        case FIELD_auxData: return ulong2string(pp->getAuxData(i));
        default: return "";
    }
}

void Mldv2MulticastAddressRecordDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_recordType: pp->setRecordType((inet::MldGroupRecordType)string2enum(value, "inet::MldGroupRecordType")); break;
        case FIELD_auxData: pp->setAuxData(i,string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2MulticastAddressRecord'", field);
    }
}

omnetpp::cValue Mldv2MulticastAddressRecordDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_recordType: return pp->getRecordType();
        case FIELD_groupAddress: return omnetpp::toAnyPtr(&pp->getGroupAddress()); break;
        case FIELD_sourceList: return omnetpp::toAnyPtr(&pp->getSourceList()); break;
        case FIELD_auxData: return (omnetpp::intval_t)(pp->getAuxData(i));
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Mldv2MulticastAddressRecord' as cValue -- field index out of range?", field);
    }
}

void Mldv2MulticastAddressRecordDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_recordType: pp->setRecordType((inet::MldGroupRecordType)value.intValue()); break;
        case FIELD_auxData: pp->setAuxData(i,omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2MulticastAddressRecord'", field);
    }
}

const char *Mldv2MulticastAddressRecordDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_sourceList: return omnetpp::opp_typename(typeid(Ipv6AddressVector));
        default: return nullptr;
    };
}

omnetpp::any_ptr Mldv2MulticastAddressRecordDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        case FIELD_groupAddress: return omnetpp::toAnyPtr(&pp->getGroupAddress()); break;
        case FIELD_sourceList: return omnetpp::toAnyPtr(&pp->getSourceList()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Mldv2MulticastAddressRecordDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2MulticastAddressRecord *pp = omnetpp::fromAnyPtr<Mldv2MulticastAddressRecord>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2MulticastAddressRecord'", field);
    }
}

Register_Class(Mldv2Report)

Mldv2Report::Mldv2Report() : ::inet::Icmpv6Header()
{
    this->setChunkLength(B(8));
    this->setType(ICMPv6_MLDv2_REPORT);

}

Mldv2Report::Mldv2Report(const Mldv2Report& other) : ::inet::Icmpv6Header(other)
{
    copy(other);
}

Mldv2Report::~Mldv2Report()
{
    delete [] this->multicastAddressRecord;
}

Mldv2Report& Mldv2Report::operator=(const Mldv2Report& other)
{
    if (this == &other) return *this;
    ::inet::Icmpv6Header::operator=(other);
    copy(other);
    return *this;
}

void Mldv2Report::copy(const Mldv2Report& other)
{
    this->code = other.code;
    this->reserved = other.reserved;
    delete [] this->multicastAddressRecord;
    this->multicastAddressRecord = (other.multicastAddressRecord_arraysize==0) ? nullptr : new Mldv2MulticastAddressRecord[other.multicastAddressRecord_arraysize];
    multicastAddressRecord_arraysize = other.multicastAddressRecord_arraysize;
    for (size_t i = 0; i < multicastAddressRecord_arraysize; i++) {
        this->multicastAddressRecord[i] = other.multicastAddressRecord[i];
    }
}

void Mldv2Report::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::Icmpv6Header::parsimPack(b);
    doParsimPacking(b,this->code);
    doParsimPacking(b,this->reserved);
    b->pack(multicastAddressRecord_arraysize);
    doParsimArrayPacking(b,this->multicastAddressRecord,multicastAddressRecord_arraysize);
}

void Mldv2Report::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::Icmpv6Header::parsimUnpack(b);
    doParsimUnpacking(b,this->code);
    doParsimUnpacking(b,this->reserved);
    delete [] this->multicastAddressRecord;
    b->unpack(multicastAddressRecord_arraysize);
    if (multicastAddressRecord_arraysize == 0) {
        this->multicastAddressRecord = nullptr;
    } else {
        this->multicastAddressRecord = new Mldv2MulticastAddressRecord[multicastAddressRecord_arraysize];
        doParsimArrayUnpacking(b,this->multicastAddressRecord,multicastAddressRecord_arraysize);
    }
}

int Mldv2Report::getCode() const
{
    return this->code;
}

void Mldv2Report::setCode(int code)
{
    handleChange();
    this->code = code;
}

uint16_t Mldv2Report::getReserved() const
{
    return this->reserved;
}

void Mldv2Report::setReserved(uint16_t reserved)
{
    handleChange();
    this->reserved = reserved;
}

size_t Mldv2Report::getMulticastAddressRecordArraySize() const
{
    return multicastAddressRecord_arraysize;
}

const Mldv2MulticastAddressRecord& Mldv2Report::getMulticastAddressRecord(size_t k) const
{
    if (k >= multicastAddressRecord_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)multicastAddressRecord_arraysize, (unsigned long)k);
    return this->multicastAddressRecord[k];
}

void Mldv2Report::setMulticastAddressRecordArraySize(size_t newSize)
{
    handleChange();
    Mldv2MulticastAddressRecord *multicastAddressRecord2 = (newSize==0) ? nullptr : new Mldv2MulticastAddressRecord[newSize];
    size_t minSize = multicastAddressRecord_arraysize < newSize ? multicastAddressRecord_arraysize : newSize;
    for (size_t i = 0; i < minSize; i++)
        multicastAddressRecord2[i] = this->multicastAddressRecord[i];
    delete [] this->multicastAddressRecord;
    this->multicastAddressRecord = multicastAddressRecord2;
    multicastAddressRecord_arraysize = newSize;
}

void Mldv2Report::setMulticastAddressRecord(size_t k, const Mldv2MulticastAddressRecord& multicastAddressRecord)
{
    if (k >= multicastAddressRecord_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)multicastAddressRecord_arraysize, (unsigned long)k);
    handleChange();
    this->multicastAddressRecord[k] = multicastAddressRecord;
}

void Mldv2Report::insertMulticastAddressRecord(size_t k, const Mldv2MulticastAddressRecord& multicastAddressRecord)
{
    if (k > multicastAddressRecord_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)multicastAddressRecord_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = multicastAddressRecord_arraysize + 1;
    Mldv2MulticastAddressRecord *multicastAddressRecord2 = new Mldv2MulticastAddressRecord[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        multicastAddressRecord2[i] = this->multicastAddressRecord[i];
    multicastAddressRecord2[k] = multicastAddressRecord;
    for (i = k + 1; i < newSize; i++)
        multicastAddressRecord2[i] = this->multicastAddressRecord[i-1];
    delete [] this->multicastAddressRecord;
    this->multicastAddressRecord = multicastAddressRecord2;
    multicastAddressRecord_arraysize = newSize;
}

void Mldv2Report::appendMulticastAddressRecord(const Mldv2MulticastAddressRecord& multicastAddressRecord)
{
    insertMulticastAddressRecord(multicastAddressRecord_arraysize, multicastAddressRecord);
}

void Mldv2Report::eraseMulticastAddressRecord(size_t k)
{
    if (k >= multicastAddressRecord_arraysize) throw omnetpp::cRuntimeError("Array of size %lu indexed by %lu", (unsigned long)multicastAddressRecord_arraysize, (unsigned long)k);
    handleChange();
    size_t newSize = multicastAddressRecord_arraysize - 1;
    Mldv2MulticastAddressRecord *multicastAddressRecord2 = (newSize == 0) ? nullptr : new Mldv2MulticastAddressRecord[newSize];
    size_t i;
    for (i = 0; i < k; i++)
        multicastAddressRecord2[i] = this->multicastAddressRecord[i];
    for (i = k; i < newSize; i++)
        multicastAddressRecord2[i] = this->multicastAddressRecord[i+1];
    delete [] this->multicastAddressRecord;
    this->multicastAddressRecord = multicastAddressRecord2;
    multicastAddressRecord_arraysize = newSize;
}

class Mldv2ReportDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_code,
        FIELD_reserved,
        FIELD_multicastAddressRecord,
    };
  public:
    Mldv2ReportDescriptor();
    virtual ~Mldv2ReportDescriptor();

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

Register_ClassDescriptor(Mldv2ReportDescriptor)

Mldv2ReportDescriptor::Mldv2ReportDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Mldv2Report)), "inet::Icmpv6Header")
{
    propertyNames = nullptr;
}

Mldv2ReportDescriptor::~Mldv2ReportDescriptor()
{
    delete[] propertyNames;
}

bool Mldv2ReportDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Mldv2Report *>(obj)!=nullptr;
}

const char **Mldv2ReportDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Mldv2ReportDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Mldv2ReportDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void Mldv2ReportDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Mldv2ReportDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int Mldv2ReportDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_code
        FD_ISEDITABLE,    // FIELD_reserved
        FD_ISARRAY | FD_ISCOMPOUND | FD_ISRESIZABLE,    // FIELD_multicastAddressRecord
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *Mldv2ReportDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "code",
        "reserved",
        "multicastAddressRecord",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int Mldv2ReportDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "code") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "reserved") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "multicastAddressRecord") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *Mldv2ReportDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_code
        "uint16_t",    // FIELD_reserved
        "inet::Mldv2MulticastAddressRecord",    // FIELD_multicastAddressRecord
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **Mldv2ReportDescriptor::getFieldPropertyNames(int field) const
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

const char *Mldv2ReportDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int Mldv2ReportDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_multicastAddressRecord: return pp->getMulticastAddressRecordArraySize();
        default: return 0;
    }
}

void Mldv2ReportDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_multicastAddressRecord: pp->setMulticastAddressRecordArraySize(size); break;
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Mldv2Report'", field);
    }
}

const char *Mldv2ReportDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string Mldv2ReportDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_code: return long2string(pp->getCode());
        case FIELD_reserved: return ulong2string(pp->getReserved());
        case FIELD_multicastAddressRecord: return "";
        default: return "";
    }
}

void Mldv2ReportDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_code: pp->setCode(string2long(value)); break;
        case FIELD_reserved: pp->setReserved(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Report'", field);
    }
}

omnetpp::cValue Mldv2ReportDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_code: return pp->getCode();
        case FIELD_reserved: return (omnetpp::intval_t)(pp->getReserved());
        case FIELD_multicastAddressRecord: return omnetpp::toAnyPtr(&pp->getMulticastAddressRecord(i)); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Mldv2Report' as cValue -- field index out of range?", field);
    }
}

void Mldv2ReportDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_code: pp->setCode(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_reserved: pp->setReserved(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Report'", field);
    }
}

const char *Mldv2ReportDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_multicastAddressRecord: return omnetpp::opp_typename(typeid(Mldv2MulticastAddressRecord));
        default: return nullptr;
    };
}

omnetpp::any_ptr Mldv2ReportDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        case FIELD_multicastAddressRecord: return omnetpp::toAnyPtr(&pp->getMulticastAddressRecord(i)); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Mldv2ReportDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Mldv2Report *pp = omnetpp::fromAnyPtr<Mldv2Report>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Mldv2Report'", field);
    }
}

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

