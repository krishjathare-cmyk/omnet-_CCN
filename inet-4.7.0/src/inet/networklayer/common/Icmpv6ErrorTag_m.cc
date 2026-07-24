//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/networklayer/common/Icmpv6ErrorTag.msg.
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
#include "Icmpv6ErrorTag_m.h"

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

Register_Class(Icmpv6ErrorInd)

Icmpv6ErrorInd::Icmpv6ErrorInd() : ::inet::TagBase()
{
    if (this->originalPacket != nullptr) take(this->originalPacket);
}

Icmpv6ErrorInd::Icmpv6ErrorInd(const Icmpv6ErrorInd& other) : ::inet::TagBase(other)
{
    copy(other);
}

Icmpv6ErrorInd::~Icmpv6ErrorInd()
{
    dropAndDelete(this->originalPacket);
}

Icmpv6ErrorInd& Icmpv6ErrorInd::operator=(const Icmpv6ErrorInd& other)
{
    if (this == &other) return *this;
    ::inet::TagBase::operator=(other);
    copy(other);
    return *this;
}

void Icmpv6ErrorInd::copy(const Icmpv6ErrorInd& other)
{
    this->type = other.type;
    this->code = other.code;
    this->mtu = other.mtu;
    dropAndDelete(this->originalPacket);
    this->originalPacket = other.originalPacket;
    if (this->originalPacket != nullptr) {
        this->originalPacket = this->originalPacket->dup();
        take(this->originalPacket);
        this->originalPacket->setName(other.originalPacket->getName());
    }
}

void Icmpv6ErrorInd::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::TagBase::parsimPack(b);
    doParsimPacking(b,this->type);
    doParsimPacking(b,this->code);
    doParsimPacking(b,this->mtu);
    doParsimPacking(b,this->originalPacket);
}

void Icmpv6ErrorInd::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::TagBase::parsimUnpack(b);
    doParsimUnpacking(b,this->type);
    doParsimUnpacking(b,this->code);
    doParsimUnpacking(b,this->mtu);
    doParsimUnpacking(b,this->originalPacket);
}

Icmpv6Type Icmpv6ErrorInd::getType() const
{
    return this->type;
}

void Icmpv6ErrorInd::setType(Icmpv6Type type)
{
    this->type = type;
}

int Icmpv6ErrorInd::getCode() const
{
    return this->code;
}

void Icmpv6ErrorInd::setCode(int code)
{
    this->code = code;
}

int Icmpv6ErrorInd::getMtu() const
{
    return this->mtu;
}

void Icmpv6ErrorInd::setMtu(int mtu)
{
    this->mtu = mtu;
}

const Packet * Icmpv6ErrorInd::getOriginalPacket() const
{
    return this->originalPacket;
}

void Icmpv6ErrorInd::setOriginalPacket(Packet * originalPacket)
{
    if (this->originalPacket != nullptr) throw omnetpp::cRuntimeError("setOriginalPacket(): a value is already set, remove it first with removeOriginalPacket()");
    this->originalPacket = originalPacket;
    if (this->originalPacket != nullptr) take(this->originalPacket);
}

Packet * Icmpv6ErrorInd::removeOriginalPacket()
{
    Packet * retval = this->originalPacket;
    if (retval != nullptr) drop(retval);
    this->originalPacket = nullptr;
    return retval;
}

class Icmpv6ErrorIndDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_type,
        FIELD_code,
        FIELD_mtu,
        FIELD_originalPacket,
    };
  public:
    Icmpv6ErrorIndDescriptor();
    virtual ~Icmpv6ErrorIndDescriptor();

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

Register_ClassDescriptor(Icmpv6ErrorIndDescriptor)

Icmpv6ErrorIndDescriptor::Icmpv6ErrorIndDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Icmpv6ErrorInd)), "inet::TagBase")
{
    propertyNames = nullptr;
}

Icmpv6ErrorIndDescriptor::~Icmpv6ErrorIndDescriptor()
{
    delete[] propertyNames;
}

bool Icmpv6ErrorIndDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Icmpv6ErrorInd *>(obj)!=nullptr;
}

const char **Icmpv6ErrorIndDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Icmpv6ErrorIndDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Icmpv6ErrorIndDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void Icmpv6ErrorIndDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Icmpv6ErrorIndDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int Icmpv6ErrorIndDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_type
        FD_ISEDITABLE,    // FIELD_code
        FD_ISEDITABLE,    // FIELD_mtu
        FD_ISCOMPOUND | FD_ISPOINTER | FD_ISCOBJECT | FD_ISCOWNEDOBJECT | FD_ISREPLACEABLE,    // FIELD_originalPacket
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *Icmpv6ErrorIndDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "type",
        "code",
        "mtu",
        "originalPacket",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int Icmpv6ErrorIndDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "type") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "code") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "mtu") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "originalPacket") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *Icmpv6ErrorIndDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::Icmpv6Type",    // FIELD_type
        "int",    // FIELD_code
        "int",    // FIELD_mtu
        "inet::Packet",    // FIELD_originalPacket
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **Icmpv6ErrorIndDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_type: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        case FIELD_originalPacket: {
            static const char *names[] = { "owned",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *Icmpv6ErrorIndDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_type:
            if (!strcmp(propertyName, "enum")) return "inet::Icmpv6Type";
            return nullptr;
        case FIELD_originalPacket:
            if (!strcmp(propertyName, "owned")) return "";
            return nullptr;
        default: return nullptr;
    }
}

int Icmpv6ErrorIndDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void Icmpv6ErrorIndDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Icmpv6ErrorInd'", field);
    }
}

const char *Icmpv6ErrorIndDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: { const Packet * value = pp->getOriginalPacket(); return omnetpp::opp_typename(typeid(*value)); }
        default: return nullptr;
    }
}

std::string Icmpv6ErrorIndDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_type: return enum2string(static_cast<int>(pp->getType()), "inet::Icmpv6Type");
        case FIELD_code: return long2string(pp->getCode());
        case FIELD_mtu: return long2string(pp->getMtu());
        case FIELD_originalPacket: { auto obj = pp->getOriginalPacket(); return obj == nullptr ? "" : obj->str(); }
        default: return "";
    }
}

void Icmpv6ErrorIndDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType((inet::Icmpv6Type)string2enum(value, "inet::Icmpv6Type")); break;
        case FIELD_code: pp->setCode(string2long(value)); break;
        case FIELD_mtu: pp->setMtu(string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6ErrorInd'", field);
    }
}

omnetpp::cValue Icmpv6ErrorIndDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_type: return static_cast<int>(pp->getType());
        case FIELD_code: return pp->getCode();
        case FIELD_mtu: return pp->getMtu();
        case FIELD_originalPacket: return omnetpp::toAnyPtr(pp->getOriginalPacket()); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Icmpv6ErrorInd' as cValue -- field index out of range?", field);
    }
}

void Icmpv6ErrorIndDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType(static_cast<inet::Icmpv6Type>(value.intValue())); break;
        case FIELD_code: pp->setCode(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_mtu: pp->setMtu(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_originalPacket: pp->setOriginalPacket(omnetpp::fromAnyPtr<Packet>(value.pointerValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6ErrorInd'", field);
    }
}

const char *Icmpv6ErrorIndDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_originalPacket: return omnetpp::opp_typename(typeid(Packet));
        default: return nullptr;
    };
}

omnetpp::any_ptr Icmpv6ErrorIndDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: return omnetpp::toAnyPtr(pp->getOriginalPacket()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Icmpv6ErrorIndDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6ErrorInd *pp = omnetpp::fromAnyPtr<Icmpv6ErrorInd>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: pp->setOriginalPacket(omnetpp::fromAnyPtr<Packet>(ptr)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6ErrorInd'", field);
    }
}

Register_Class(Icmpv6SendErrorReq)

Icmpv6SendErrorReq::Icmpv6SendErrorReq() : ::inet::TagBase()
{
    if (this->originalPacket != nullptr) take(this->originalPacket);
}

Icmpv6SendErrorReq::Icmpv6SendErrorReq(const Icmpv6SendErrorReq& other) : ::inet::TagBase(other)
{
    copy(other);
}

Icmpv6SendErrorReq::~Icmpv6SendErrorReq()
{
    dropAndDelete(this->originalPacket);
}

Icmpv6SendErrorReq& Icmpv6SendErrorReq::operator=(const Icmpv6SendErrorReq& other)
{
    if (this == &other) return *this;
    ::inet::TagBase::operator=(other);
    copy(other);
    return *this;
}

void Icmpv6SendErrorReq::copy(const Icmpv6SendErrorReq& other)
{
    this->type = other.type;
    this->code = other.code;
    dropAndDelete(this->originalPacket);
    this->originalPacket = other.originalPacket;
    if (this->originalPacket != nullptr) {
        this->originalPacket = this->originalPacket->dup();
        take(this->originalPacket);
        this->originalPacket->setName(other.originalPacket->getName());
    }
}

void Icmpv6SendErrorReq::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::TagBase::parsimPack(b);
    doParsimPacking(b,this->type);
    doParsimPacking(b,this->code);
    doParsimPacking(b,this->originalPacket);
}

void Icmpv6SendErrorReq::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::TagBase::parsimUnpack(b);
    doParsimUnpacking(b,this->type);
    doParsimUnpacking(b,this->code);
    doParsimUnpacking(b,this->originalPacket);
}

Icmpv6Type Icmpv6SendErrorReq::getType() const
{
    return this->type;
}

void Icmpv6SendErrorReq::setType(Icmpv6Type type)
{
    this->type = type;
}

int Icmpv6SendErrorReq::getCode() const
{
    return this->code;
}

void Icmpv6SendErrorReq::setCode(int code)
{
    this->code = code;
}

const Packet * Icmpv6SendErrorReq::getOriginalPacket() const
{
    return this->originalPacket;
}

void Icmpv6SendErrorReq::setOriginalPacket(Packet * originalPacket)
{
    if (this->originalPacket != nullptr) throw omnetpp::cRuntimeError("setOriginalPacket(): a value is already set, remove it first with removeOriginalPacket()");
    this->originalPacket = originalPacket;
    if (this->originalPacket != nullptr) take(this->originalPacket);
}

Packet * Icmpv6SendErrorReq::removeOriginalPacket()
{
    Packet * retval = this->originalPacket;
    if (retval != nullptr) drop(retval);
    this->originalPacket = nullptr;
    return retval;
}

class Icmpv6SendErrorReqDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_type,
        FIELD_code,
        FIELD_originalPacket,
    };
  public:
    Icmpv6SendErrorReqDescriptor();
    virtual ~Icmpv6SendErrorReqDescriptor();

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

Register_ClassDescriptor(Icmpv6SendErrorReqDescriptor)

Icmpv6SendErrorReqDescriptor::Icmpv6SendErrorReqDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::Icmpv6SendErrorReq)), "inet::TagBase")
{
    propertyNames = nullptr;
}

Icmpv6SendErrorReqDescriptor::~Icmpv6SendErrorReqDescriptor()
{
    delete[] propertyNames;
}

bool Icmpv6SendErrorReqDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Icmpv6SendErrorReq *>(obj)!=nullptr;
}

const char **Icmpv6SendErrorReqDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Icmpv6SendErrorReqDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Icmpv6SendErrorReqDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void Icmpv6SendErrorReqDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Icmpv6SendErrorReqDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 3+base->getFieldCount() : 3;
}

unsigned int Icmpv6SendErrorReqDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_type
        FD_ISEDITABLE,    // FIELD_code
        FD_ISCOMPOUND | FD_ISPOINTER | FD_ISCOBJECT | FD_ISCOWNEDOBJECT | FD_ISREPLACEABLE,    // FIELD_originalPacket
    };
    return (field >= 0 && field < 3) ? fieldTypeFlags[field] : 0;
}

const char *Icmpv6SendErrorReqDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "type",
        "code",
        "originalPacket",
    };
    return (field >= 0 && field < 3) ? fieldNames[field] : nullptr;
}

int Icmpv6SendErrorReqDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "type") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "code") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "originalPacket") == 0) return baseIndex + 2;
    return base ? base->findField(fieldName) : -1;
}

const char *Icmpv6SendErrorReqDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::Icmpv6Type",    // FIELD_type
        "int",    // FIELD_code
        "inet::Packet",    // FIELD_originalPacket
    };
    return (field >= 0 && field < 3) ? fieldTypeStrings[field] : nullptr;
}

const char **Icmpv6SendErrorReqDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_type: {
            static const char *names[] = { "enum",  nullptr };
            return names;
        }
        case FIELD_originalPacket: {
            static const char *names[] = { "owned",  nullptr };
            return names;
        }
        default: return nullptr;
    }
}

const char *Icmpv6SendErrorReqDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_type:
            if (!strcmp(propertyName, "enum")) return "inet::Icmpv6Type";
            return nullptr;
        case FIELD_originalPacket:
            if (!strcmp(propertyName, "owned")) return "";
            return nullptr;
        default: return nullptr;
    }
}

int Icmpv6SendErrorReqDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void Icmpv6SendErrorReqDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Icmpv6SendErrorReq'", field);
    }
}

const char *Icmpv6SendErrorReqDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: { const Packet * value = pp->getOriginalPacket(); return omnetpp::opp_typename(typeid(*value)); }
        default: return nullptr;
    }
}

std::string Icmpv6SendErrorReqDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_type: return enum2string(static_cast<int>(pp->getType()), "inet::Icmpv6Type");
        case FIELD_code: return long2string(pp->getCode());
        case FIELD_originalPacket: { auto obj = pp->getOriginalPacket(); return obj == nullptr ? "" : obj->str(); }
        default: return "";
    }
}

void Icmpv6SendErrorReqDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType((inet::Icmpv6Type)string2enum(value, "inet::Icmpv6Type")); break;
        case FIELD_code: pp->setCode(string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6SendErrorReq'", field);
    }
}

omnetpp::cValue Icmpv6SendErrorReqDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_type: return static_cast<int>(pp->getType());
        case FIELD_code: return pp->getCode();
        case FIELD_originalPacket: return omnetpp::toAnyPtr(pp->getOriginalPacket()); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Icmpv6SendErrorReq' as cValue -- field index out of range?", field);
    }
}

void Icmpv6SendErrorReqDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_type: pp->setType(static_cast<inet::Icmpv6Type>(value.intValue())); break;
        case FIELD_code: pp->setCode(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_originalPacket: pp->setOriginalPacket(omnetpp::fromAnyPtr<Packet>(value.pointerValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6SendErrorReq'", field);
    }
}

const char *Icmpv6SendErrorReqDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_originalPacket: return omnetpp::opp_typename(typeid(Packet));
        default: return nullptr;
    };
}

omnetpp::any_ptr Icmpv6SendErrorReqDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: return omnetpp::toAnyPtr(pp->getOriginalPacket()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Icmpv6SendErrorReqDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Icmpv6SendErrorReq *pp = omnetpp::fromAnyPtr<Icmpv6SendErrorReq>(object); (void)pp;
    switch (field) {
        case FIELD_originalPacket: pp->setOriginalPacket(omnetpp::fromAnyPtr<Packet>(ptr)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Icmpv6SendErrorReq'", field);
    }
}

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

