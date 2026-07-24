//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/routing/ospfv2/interface/Ospfv2Interface.msg.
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
#include "Ospfv2Interface_m.h"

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
namespace ospfv2 {

class Ospfv2InterfaceDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_interfaceName,
        FIELD_ifIndex,
        FIELD_addressRange,
        FIELD_typeString,
        FIELD_mtu,
        FIELD_stateString,
        FIELD_modeString,
        FIELD_outputCost,
        FIELD_areaId,
        FIELD_transitAreaId,
        FIELD_helloInterval,
        FIELD_pollInterval,
        FIELD_routerDeadInterval,
        FIELD_retransmissionInterval,
        FIELD_acknowledgementDelay,
        FIELD_transmissionDelay,
        FIELD_neighbors,
        FIELD_neighboringRouters,
        FIELD_routerPriority,
        FIELD_designatedRouter,
        FIELD_backupDesignatedRouter,
    };
  public:
    Ospfv2InterfaceDescriptor();
    virtual ~Ospfv2InterfaceDescriptor();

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

Register_ClassDescriptor(Ospfv2InterfaceDescriptor)

Ospfv2InterfaceDescriptor::Ospfv2InterfaceDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::ospfv2::Ospfv2Interface)), "omnetpp::cObject")
{
    propertyNames = nullptr;
}

Ospfv2InterfaceDescriptor::~Ospfv2InterfaceDescriptor()
{
    delete[] propertyNames;
}

bool Ospfv2InterfaceDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Ospfv2Interface *>(obj)!=nullptr;
}

const char **Ospfv2InterfaceDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = { "existingClass", "descriptor",  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *Ospfv2InterfaceDescriptor::getProperty(const char *propertyName) const
{
    if (!strcmp(propertyName, "existingClass")) return "";
    if (!strcmp(propertyName, "descriptor")) return "readonly";
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string Ospfv2InterfaceDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void Ospfv2InterfaceDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int Ospfv2InterfaceDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 21+base->getFieldCount() : 21;
}

unsigned int Ospfv2InterfaceDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_interfaceName
        0,    // FIELD_ifIndex
        0,    // FIELD_addressRange
        0,    // FIELD_typeString
        0,    // FIELD_mtu
        0,    // FIELD_stateString
        0,    // FIELD_modeString
        0,    // FIELD_outputCost
        0,    // FIELD_areaId
        0,    // FIELD_transitAreaId
        0,    // FIELD_helloInterval
        0,    // FIELD_pollInterval
        0,    // FIELD_routerDeadInterval
        0,    // FIELD_retransmissionInterval
        0,    // FIELD_acknowledgementDelay
        0,    // FIELD_transmissionDelay
        0,    // FIELD_neighbors
        FD_ISARRAY | FD_ISCOMPOUND | FD_ISPOINTER | FD_ISCOBJECT,    // FIELD_neighboringRouters
        0,    // FIELD_routerPriority
        FD_ISCOMPOUND,    // FIELD_designatedRouter
        FD_ISCOMPOUND,    // FIELD_backupDesignatedRouter
    };
    return (field >= 0 && field < 21) ? fieldTypeFlags[field] : 0;
}

const char *Ospfv2InterfaceDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "interfaceName",
        "ifIndex",
        "addressRange",
        "typeString",
        "mtu",
        "stateString",
        "modeString",
        "outputCost",
        "areaId",
        "transitAreaId",
        "helloInterval",
        "pollInterval",
        "routerDeadInterval",
        "retransmissionInterval",
        "acknowledgementDelay",
        "transmissionDelay",
        "neighbors",
        "neighboringRouters",
        "routerPriority",
        "designatedRouter",
        "backupDesignatedRouter",
    };
    return (field >= 0 && field < 21) ? fieldNames[field] : nullptr;
}

int Ospfv2InterfaceDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "interfaceName") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "ifIndex") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "addressRange") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "typeString") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "mtu") == 0) return baseIndex + 4;
    if (strcmp(fieldName, "stateString") == 0) return baseIndex + 5;
    if (strcmp(fieldName, "modeString") == 0) return baseIndex + 6;
    if (strcmp(fieldName, "outputCost") == 0) return baseIndex + 7;
    if (strcmp(fieldName, "areaId") == 0) return baseIndex + 8;
    if (strcmp(fieldName, "transitAreaId") == 0) return baseIndex + 9;
    if (strcmp(fieldName, "helloInterval") == 0) return baseIndex + 10;
    if (strcmp(fieldName, "pollInterval") == 0) return baseIndex + 11;
    if (strcmp(fieldName, "routerDeadInterval") == 0) return baseIndex + 12;
    if (strcmp(fieldName, "retransmissionInterval") == 0) return baseIndex + 13;
    if (strcmp(fieldName, "acknowledgementDelay") == 0) return baseIndex + 14;
    if (strcmp(fieldName, "transmissionDelay") == 0) return baseIndex + 15;
    if (strcmp(fieldName, "neighbors") == 0) return baseIndex + 16;
    if (strcmp(fieldName, "neighboringRouters") == 0) return baseIndex + 17;
    if (strcmp(fieldName, "routerPriority") == 0) return baseIndex + 18;
    if (strcmp(fieldName, "designatedRouter") == 0) return baseIndex + 19;
    if (strcmp(fieldName, "backupDesignatedRouter") == 0) return baseIndex + 20;
    return base ? base->findField(fieldName) : -1;
}

const char *Ospfv2InterfaceDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "string",    // FIELD_interfaceName
        "int",    // FIELD_ifIndex
        "inet::ospfv2::Ipv4AddressRange",    // FIELD_addressRange
        "string",    // FIELD_typeString
        "int",    // FIELD_mtu
        "string",    // FIELD_stateString
        "string",    // FIELD_modeString
        "inet::ospfv2::Metric",    // FIELD_outputCost
        "inet::Ipv4Address",    // FIELD_areaId
        "inet::Ipv4Address",    // FIELD_transitAreaId
        "short",    // FIELD_helloInterval
        "short",    // FIELD_pollInterval
        "short",    // FIELD_routerDeadInterval
        "short",    // FIELD_retransmissionInterval
        "short",    // FIELD_acknowledgementDelay
        "short",    // FIELD_transmissionDelay
        "string",    // FIELD_neighbors
        "inet::ospfv2::Neighbor",    // FIELD_neighboringRouters
        "int",    // FIELD_routerPriority
        "inet::ospfv2::DesignatedRouterId",    // FIELD_designatedRouter
        "inet::ospfv2::DesignatedRouterId",    // FIELD_backupDesignatedRouter
    };
    return (field >= 0 && field < 21) ? fieldTypeStrings[field] : nullptr;
}

const char **Ospfv2InterfaceDescriptor::getFieldPropertyNames(int field) const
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

const char *Ospfv2InterfaceDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int Ospfv2InterfaceDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        case FIELD_neighboringRouters: return pp->getNeighboringRoutersArraySize();
        default: return 0;
    }
}

void Ospfv2InterfaceDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Ospfv2Interface'", field);
    }
}

const char *Ospfv2InterfaceDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        case FIELD_neighboringRouters: { const Neighbor * value = pp->getNeighboringRouters(i); return omnetpp::opp_typename(typeid(*value)); }
        default: return nullptr;
    }
}

std::string Ospfv2InterfaceDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        case FIELD_interfaceName: return oppstring2string(pp->getInterfaceName());
        case FIELD_ifIndex: return long2string(pp->getIfIndex());
        case FIELD_addressRange: return pp->getAddressRange().str();
        case FIELD_typeString: return oppstring2string(pp->getTypeString());
        case FIELD_mtu: return long2string(pp->getMtu());
        case FIELD_stateString: return oppstring2string(pp->getStateString());
        case FIELD_modeString: return oppstring2string(pp->getModeString());
        case FIELD_outputCost: return ulong2string(pp->getOutputCost());
        case FIELD_areaId: return pp->getAreaId().str();
        case FIELD_transitAreaId: return pp->getTransitAreaId().str();
        case FIELD_helloInterval: return long2string(pp->getHelloInterval());
        case FIELD_pollInterval: return long2string(pp->getPollInterval());
        case FIELD_routerDeadInterval: return long2string(pp->getRouterDeadInterval());
        case FIELD_retransmissionInterval: return long2string(pp->getRetransmissionInterval());
        case FIELD_acknowledgementDelay: return long2string(pp->getAcknowledgementDelay());
        case FIELD_transmissionDelay: return long2string(pp->getTransmissionDelay());
        case FIELD_neighbors: return oppstring2string(pp->getNeighbors());
        case FIELD_neighboringRouters: { auto obj = pp->getNeighboringRouters(i); return obj == nullptr ? "" : obj->str(); }
        case FIELD_routerPriority: return long2string(pp->getRouterPriority());
        case FIELD_designatedRouter: return "";
        case FIELD_backupDesignatedRouter: return "";
        default: return "";
    }
}

void Ospfv2InterfaceDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Ospfv2Interface'", field);
    }
}

omnetpp::cValue Ospfv2InterfaceDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        case FIELD_interfaceName: return pp->getInterfaceName();
        case FIELD_ifIndex: return pp->getIfIndex();
        case FIELD_addressRange: return omnetpp::toAnyPtr(&pp->getAddressRange()); break;
        case FIELD_typeString: return pp->getTypeString();
        case FIELD_mtu: return pp->getMtu();
        case FIELD_stateString: return pp->getStateString();
        case FIELD_modeString: return pp->getModeString();
        case FIELD_outputCost: return (intval_t)pp->getOutputCost();
        case FIELD_areaId: return omnetpp::toAnyPtr(&pp->getAreaId()); break;
        case FIELD_transitAreaId: return omnetpp::toAnyPtr(&pp->getTransitAreaId()); break;
        case FIELD_helloInterval: return pp->getHelloInterval();
        case FIELD_pollInterval: return pp->getPollInterval();
        case FIELD_routerDeadInterval: return pp->getRouterDeadInterval();
        case FIELD_retransmissionInterval: return pp->getRetransmissionInterval();
        case FIELD_acknowledgementDelay: return pp->getAcknowledgementDelay();
        case FIELD_transmissionDelay: return pp->getTransmissionDelay();
        case FIELD_neighbors: return pp->getNeighbors();
        case FIELD_neighboringRouters: return omnetpp::toAnyPtr(pp->getNeighboringRouters(i)); break;
        case FIELD_routerPriority: return pp->getRouterPriority();
        case FIELD_designatedRouter: return omnetpp::toAnyPtr(&pp->getDesignatedRouter()); break;
        case FIELD_backupDesignatedRouter: return omnetpp::toAnyPtr(&pp->getBackupDesignatedRouter()); break;
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Ospfv2Interface' as cValue -- field index out of range?", field);
    }
}

void Ospfv2InterfaceDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Ospfv2Interface'", field);
    }
}

const char *Ospfv2InterfaceDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        case FIELD_neighboringRouters: return omnetpp::opp_typename(typeid(Neighbor));
        case FIELD_designatedRouter: return omnetpp::opp_typename(typeid(DesignatedRouterId));
        case FIELD_backupDesignatedRouter: return omnetpp::opp_typename(typeid(DesignatedRouterId));
        default: return nullptr;
    };
}

omnetpp::any_ptr Ospfv2InterfaceDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        case FIELD_addressRange: return omnetpp::toAnyPtr(&pp->getAddressRange()); break;
        case FIELD_areaId: return omnetpp::toAnyPtr(&pp->getAreaId()); break;
        case FIELD_transitAreaId: return omnetpp::toAnyPtr(&pp->getTransitAreaId()); break;
        case FIELD_neighboringRouters: return omnetpp::toAnyPtr(pp->getNeighboringRouters(i)); break;
        case FIELD_designatedRouter: return omnetpp::toAnyPtr(&pp->getDesignatedRouter()); break;
        case FIELD_backupDesignatedRouter: return omnetpp::toAnyPtr(&pp->getBackupDesignatedRouter()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void Ospfv2InterfaceDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Ospfv2Interface *pp = omnetpp::fromAnyPtr<Ospfv2Interface>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Ospfv2Interface'", field);
    }
}

}  // namespace ospfv2
}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

