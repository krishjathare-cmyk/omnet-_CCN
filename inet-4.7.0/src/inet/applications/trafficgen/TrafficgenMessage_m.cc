//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/applications/trafficgen/TrafficgenMessage.msg.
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
#include "TrafficgenMessage_m.h"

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

Register_Enum(inet::TrafficGenControlType, (inet::TrafficGenControlType::TRAFFICGEN_UPDATE_BITRATE, inet::TrafficGenControlType::TRAFFICGEN_START_SENDING, inet::TrafficGenControlType::TRAFFICGEN_STOP_SENDING));

Register_Enum(inet::TrafficgenMessagetype, (inet::TrafficgenMessagetype::TRAFFICGEN_MSG_INFO, inet::TrafficgenMessagetype::TRAFFICGEN_MSG_DATA, inet::TrafficgenMessagetype::TRAFFICGEN_MSG_CONTROL));

Register_Enum(inet::TrafficgenInfotype, (inet::TrafficgenInfotype::TRAFFICGEN_INFO_INIT, inet::TrafficgenInfotype::TRAFFICGEN_INFO_FINISH));

Register_Class(Trafficgen)

Trafficgen::Trafficgen(const char *name, short kind) : ::omnetpp::cPacket(name, kind)
{
}

Trafficgen::Trafficgen(const Trafficgen& other) : ::omnetpp::cPacket(other)
{
    copy(other);
}

Trafficgen::~Trafficgen()
{
}

Trafficgen& Trafficgen::operator=(const Trafficgen& other)
{
    if (this == &other) return *this;
    ::omnetpp::cPacket::operator=(other);
    copy(other);
    return *this;
}

void Trafficgen::copy(const Trafficgen& other)
{
    this->id = other.id;
}

void Trafficgen::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cPacket::parsimPack(b);
    doParsimPacking(b,this->id);
}

void Trafficgen::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cPacket::parsimUnpack(b);
    doParsimUnpacking(b,this->id);
}

uint32_t Trafficgen::getId() const
{
    return this->id;
}

void Trafficgen::setId(uint32_t id)
{
    this->id = id;
}

class TrafficgenDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_id,
    };
  public:
    TrafficgenDescriptor();
    virtual ~TrafficgenDescriptor();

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

Register_ClassDescriptor(TrafficgenDescriptor)

TrafficgenDescriptor::TrafficgenDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Trafficgen)), "omnetpp::cPacket")
{
    propertyNames = nullptr;
}

TrafficgenDescriptor::~TrafficgenDescriptor()
{
    delete[] propertyNames;
}

bool TrafficgenDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Trafficgen *>(obj)!=nullptr;
}

const char **TrafficgenDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TrafficgenDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TrafficgenDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TrafficgenDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TrafficgenDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int TrafficgenDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_id
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *TrafficgenDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "id",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int TrafficgenDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "id") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *TrafficgenDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint32_t",    // FIELD_id
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **TrafficgenDescriptor::getFieldPropertyNames(int field) const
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

const char *TrafficgenDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int TrafficgenDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TrafficgenDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Trafficgen'", field);
    }
}

const char *TrafficgenDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TrafficgenDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        case FIELD_id: return ulong2string(pp->getId());
        default: return "";
    }
}

void TrafficgenDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Trafficgen'", field);
    }
}

omnetpp::cValue TrafficgenDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        case FIELD_id: return (omnetpp::intval_t)(pp->getId());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Trafficgen' as cValue -- field index out of range?", field);
    }
}

void TrafficgenDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        case FIELD_id: pp->setId(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Trafficgen'", field);
    }
}

const char *TrafficgenDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr TrafficgenDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TrafficgenDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Trafficgen *pp = omnetpp::fromAnyPtr<Trafficgen>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Trafficgen'", field);
    }
}

Register_Class(TrafficgenData)

TrafficgenData::TrafficgenData(const char *name, short kind) : ::inet::Trafficgen(name, kind)
{
}

TrafficgenData::TrafficgenData(const TrafficgenData& other) : ::inet::Trafficgen(other)
{
    copy(other);
}

TrafficgenData::~TrafficgenData()
{
}

TrafficgenData& TrafficgenData::operator=(const TrafficgenData& other)
{
    if (this == &other) return *this;
    ::inet::Trafficgen::operator=(other);
    copy(other);
    return *this;
}

void TrafficgenData::copy(const TrafficgenData& other)
{
    this->priority = other.priority;
    this->reliable = other.reliable;
    this->ordered = other.ordered;
    this->creation_time = other.creation_time;
}

void TrafficgenData::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::Trafficgen::parsimPack(b);
    doParsimPacking(b,this->priority);
    doParsimPacking(b,this->reliable);
    doParsimPacking(b,this->ordered);
    doParsimPacking(b,this->creation_time);
}

void TrafficgenData::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::Trafficgen::parsimUnpack(b);
    doParsimUnpacking(b,this->priority);
    doParsimUnpacking(b,this->reliable);
    doParsimUnpacking(b,this->ordered);
    doParsimUnpacking(b,this->creation_time);
}

uint32_t TrafficgenData::getPriority() const
{
    return this->priority;
}

void TrafficgenData::setPriority(uint32_t priority)
{
    this->priority = priority;
}

bool TrafficgenData::getReliable() const
{
    return this->reliable;
}

void TrafficgenData::setReliable(bool reliable)
{
    this->reliable = reliable;
}

bool TrafficgenData::getOrdered() const
{
    return this->ordered;
}

void TrafficgenData::setOrdered(bool ordered)
{
    this->ordered = ordered;
}

::omnetpp::simtime_t TrafficgenData::getCreation_time() const
{
    return this->creation_time;
}

void TrafficgenData::setCreation_time(::omnetpp::simtime_t creation_time)
{
    this->creation_time = creation_time;
}

class TrafficgenDataDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_priority,
        FIELD_reliable,
        FIELD_ordered,
        FIELD_creation_time,
    };
  public:
    TrafficgenDataDescriptor();
    virtual ~TrafficgenDataDescriptor();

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

Register_ClassDescriptor(TrafficgenDataDescriptor)

TrafficgenDataDescriptor::TrafficgenDataDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::TrafficgenData)), "inet::Trafficgen")
{
    propertyNames = nullptr;
}

TrafficgenDataDescriptor::~TrafficgenDataDescriptor()
{
    delete[] propertyNames;
}

bool TrafficgenDataDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<TrafficgenData *>(obj)!=nullptr;
}

const char **TrafficgenDataDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TrafficgenDataDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TrafficgenDataDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TrafficgenDataDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TrafficgenDataDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int TrafficgenDataDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_priority
        FD_ISEDITABLE,    // FIELD_reliable
        FD_ISEDITABLE,    // FIELD_ordered
        FD_ISEDITABLE,    // FIELD_creation_time
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *TrafficgenDataDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "priority",
        "reliable",
        "ordered",
        "creation_time",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int TrafficgenDataDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "priority") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "reliable") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "ordered") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "creation_time") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *TrafficgenDataDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint32_t",    // FIELD_priority
        "bool",    // FIELD_reliable
        "bool",    // FIELD_ordered
        "omnetpp::simtime_t",    // FIELD_creation_time
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **TrafficgenDataDescriptor::getFieldPropertyNames(int field) const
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

const char *TrafficgenDataDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int TrafficgenDataDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TrafficgenDataDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'TrafficgenData'", field);
    }
}

const char *TrafficgenDataDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TrafficgenDataDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        case FIELD_priority: return ulong2string(pp->getPriority());
        case FIELD_reliable: return bool2string(pp->getReliable());
        case FIELD_ordered: return bool2string(pp->getOrdered());
        case FIELD_creation_time: return simtime2string(pp->getCreation_time());
        default: return "";
    }
}

void TrafficgenDataDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        case FIELD_priority: pp->setPriority(string2ulong(value)); break;
        case FIELD_reliable: pp->setReliable(string2bool(value)); break;
        case FIELD_ordered: pp->setOrdered(string2bool(value)); break;
        case FIELD_creation_time: pp->setCreation_time(string2simtime(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenData'", field);
    }
}

omnetpp::cValue TrafficgenDataDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        case FIELD_priority: return (omnetpp::intval_t)(pp->getPriority());
        case FIELD_reliable: return pp->getReliable();
        case FIELD_ordered: return pp->getOrdered();
        case FIELD_creation_time: return pp->getCreation_time().dbl();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'TrafficgenData' as cValue -- field index out of range?", field);
    }
}

void TrafficgenDataDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        case FIELD_priority: pp->setPriority(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_reliable: pp->setReliable(value.boolValue()); break;
        case FIELD_ordered: pp->setOrdered(value.boolValue()); break;
        case FIELD_creation_time: pp->setCreation_time(value.doubleValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenData'", field);
    }
}

const char *TrafficgenDataDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr TrafficgenDataDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TrafficgenDataDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenData *pp = omnetpp::fromAnyPtr<TrafficgenData>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenData'", field);
    }
}

Register_Class(TrafficgenInfo)

TrafficgenInfo::TrafficgenInfo(const char *name, short kind) : ::inet::Trafficgen(name, kind)
{
}

TrafficgenInfo::TrafficgenInfo(const TrafficgenInfo& other) : ::inet::Trafficgen(other)
{
    copy(other);
}

TrafficgenInfo::~TrafficgenInfo()
{
}

TrafficgenInfo& TrafficgenInfo::operator=(const TrafficgenInfo& other)
{
    if (this == &other) return *this;
    ::inet::Trafficgen::operator=(other);
    copy(other);
    return *this;
}

void TrafficgenInfo::copy(const TrafficgenInfo& other)
{
    this->type = other.type;
    this->priority = other.priority;
}

void TrafficgenInfo::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::Trafficgen::parsimPack(b);
    doParsimPacking(b,this->type);
    doParsimPacking(b,this->priority);
}

void TrafficgenInfo::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::Trafficgen::parsimUnpack(b);
    doParsimUnpacking(b,this->type);
    doParsimUnpacking(b,this->priority);
}

uint32_t TrafficgenInfo::getType() const
{
    return this->type;
}

void TrafficgenInfo::setType(uint32_t type)
{
    this->type = type;
}

uint32_t TrafficgenInfo::getPriority() const
{
    return this->priority;
}

void TrafficgenInfo::setPriority(uint32_t priority)
{
    this->priority = priority;
}

class TrafficgenInfoDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_type,
        FIELD_priority,
    };
  public:
    TrafficgenInfoDescriptor();
    virtual ~TrafficgenInfoDescriptor();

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

Register_ClassDescriptor(TrafficgenInfoDescriptor)

TrafficgenInfoDescriptor::TrafficgenInfoDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::TrafficgenInfo)), "inet::Trafficgen")
{
    propertyNames = nullptr;
}

TrafficgenInfoDescriptor::~TrafficgenInfoDescriptor()
{
    delete[] propertyNames;
}

bool TrafficgenInfoDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<TrafficgenInfo *>(obj)!=nullptr;
}

const char **TrafficgenInfoDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TrafficgenInfoDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TrafficgenInfoDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TrafficgenInfoDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TrafficgenInfoDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int TrafficgenInfoDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_type
        FD_ISEDITABLE,    // FIELD_priority
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *TrafficgenInfoDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "type",
        "priority",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int TrafficgenInfoDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "type") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "priority") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *TrafficgenInfoDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint32_t",    // FIELD_type
        "uint32_t",    // FIELD_priority
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **TrafficgenInfoDescriptor::getFieldPropertyNames(int field) const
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

const char *TrafficgenInfoDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int TrafficgenInfoDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TrafficgenInfoDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'TrafficgenInfo'", field);
    }
}

const char *TrafficgenInfoDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TrafficgenInfoDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        case FIELD_type: return ulong2string(pp->getType());
        case FIELD_priority: return ulong2string(pp->getPriority());
        default: return "";
    }
}

void TrafficgenInfoDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType(string2ulong(value)); break;
        case FIELD_priority: pp->setPriority(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenInfo'", field);
    }
}

omnetpp::cValue TrafficgenInfoDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        case FIELD_type: return (omnetpp::intval_t)(pp->getType());
        case FIELD_priority: return (omnetpp::intval_t)(pp->getPriority());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'TrafficgenInfo' as cValue -- field index out of range?", field);
    }
}

void TrafficgenInfoDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        case FIELD_priority: pp->setPriority(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenInfo'", field);
    }
}

const char *TrafficgenInfoDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr TrafficgenInfoDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TrafficgenInfoDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenInfo *pp = omnetpp::fromAnyPtr<TrafficgenInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenInfo'", field);
    }
}

Register_Class(TrafficgenControl)

TrafficgenControl::TrafficgenControl(const char *name, short kind) : ::inet::Trafficgen(name, kind)
{
}

TrafficgenControl::TrafficgenControl(const TrafficgenControl& other) : ::inet::Trafficgen(other)
{
    copy(other);
}

TrafficgenControl::~TrafficgenControl()
{
}

TrafficgenControl& TrafficgenControl::operator=(const TrafficgenControl& other)
{
    if (this == &other) return *this;
    ::inet::Trafficgen::operator=(other);
    copy(other);
    return *this;
}

void TrafficgenControl::copy(const TrafficgenControl& other)
{
    this->controlMessageType = other.controlMessageType;
    this->targetBitrate = other.targetBitrate;
}

void TrafficgenControl::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::Trafficgen::parsimPack(b);
    doParsimPacking(b,this->controlMessageType);
    doParsimPacking(b,this->targetBitrate);
}

void TrafficgenControl::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::Trafficgen::parsimUnpack(b);
    doParsimUnpacking(b,this->controlMessageType);
    doParsimUnpacking(b,this->targetBitrate);
}

uint8_t TrafficgenControl::getControlMessageType() const
{
    return this->controlMessageType;
}

void TrafficgenControl::setControlMessageType(uint8_t controlMessageType)
{
    this->controlMessageType = controlMessageType;
}

uint32_t TrafficgenControl::getTargetBitrate() const
{
    return this->targetBitrate;
}

void TrafficgenControl::setTargetBitrate(uint32_t targetBitrate)
{
    this->targetBitrate = targetBitrate;
}

class TrafficgenControlDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_controlMessageType,
        FIELD_targetBitrate,
    };
  public:
    TrafficgenControlDescriptor();
    virtual ~TrafficgenControlDescriptor();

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

Register_ClassDescriptor(TrafficgenControlDescriptor)

TrafficgenControlDescriptor::TrafficgenControlDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::TrafficgenControl)), "inet::Trafficgen")
{
    propertyNames = nullptr;
}

TrafficgenControlDescriptor::~TrafficgenControlDescriptor()
{
    delete[] propertyNames;
}

bool TrafficgenControlDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<TrafficgenControl *>(obj)!=nullptr;
}

const char **TrafficgenControlDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TrafficgenControlDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TrafficgenControlDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TrafficgenControlDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TrafficgenControlDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int TrafficgenControlDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_controlMessageType
        FD_ISEDITABLE,    // FIELD_targetBitrate
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *TrafficgenControlDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "controlMessageType",
        "targetBitrate",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int TrafficgenControlDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "controlMessageType") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "targetBitrate") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *TrafficgenControlDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint8_t",    // FIELD_controlMessageType
        "uint32_t",    // FIELD_targetBitrate
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **TrafficgenControlDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_controlMessageType: {
            static const char *names[] = { "enum", "enum",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *TrafficgenControlDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_controlMessageType:
            if (!strcmp(propertyName, "enum")) return "TrafficGenControlType";
            if (!strcmp(propertyName, "enum")) return "inet::TrafficGenControlType";
            return nullptr;
        default: return nullptr;
    }
}

int TrafficgenControlDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TrafficgenControlDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'TrafficgenControl'", field);
    }
}

const char *TrafficgenControlDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TrafficgenControlDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        case FIELD_controlMessageType: return enum2string(static_cast<int>(pp->getControlMessageType()), "inet::TrafficGenControlType");
        case FIELD_targetBitrate: return ulong2string(pp->getTargetBitrate());
        default: return "";
    }
}

void TrafficgenControlDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        case FIELD_controlMessageType: pp->setControlMessageType((inet::TrafficGenControlType)string2enum(value, "inet::TrafficGenControlType")); break;
        case FIELD_targetBitrate: pp->setTargetBitrate(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenControl'", field);
    }
}

omnetpp::cValue TrafficgenControlDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        case FIELD_controlMessageType: return (omnetpp::intval_t)(pp->getControlMessageType());
        case FIELD_targetBitrate: return (omnetpp::intval_t)(pp->getTargetBitrate());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'TrafficgenControl' as cValue -- field index out of range?", field);
    }
}

void TrafficgenControlDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        case FIELD_controlMessageType: pp->setControlMessageType((inet::TrafficGenControlType)value.intValue()); break;
        case FIELD_targetBitrate: pp->setTargetBitrate(omnetpp::checked_int_cast<uint32_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenControl'", field);
    }
}

const char *TrafficgenControlDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr TrafficgenControlDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TrafficgenControlDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    TrafficgenControl *pp = omnetpp::fromAnyPtr<TrafficgenControl>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'TrafficgenControl'", field);
    }
}

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

