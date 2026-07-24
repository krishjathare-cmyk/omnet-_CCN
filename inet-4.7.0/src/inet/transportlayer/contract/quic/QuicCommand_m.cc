//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/transportlayer/contract/quic/QuicCommand.msg.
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
#include "QuicCommand_m.h"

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

Register_Enum(inet::QuicCommandCode, (inet::QuicCommandCode::QUIC_C_CREATE_PCB, inet::QuicCommandCode::QUIC_C_OPEN_PASSIVE, inet::QuicCommandCode::QUIC_C_OPEN_ACTIVE, inet::QuicCommandCode::QUIC_C_CLOSE, inet::QuicCommandCode::QUIC_C_SEND, inet::QuicCommandCode::QUIC_C_RECEIVE, inet::QuicCommandCode::QUIC_C_ACCEPT, inet::QuicCommandCode::QUIC_C_CONNECT_AND_SEND));

Register_Enum(inet::QuicStatusInd, (inet::QuicStatusInd::QUIC_I_DATA, inet::QuicStatusInd::QUIC_I_DATA_AVAILABLE, inet::QuicStatusInd::QUIC_I_ERROR, inet::QuicStatusInd::QUIC_I_ESTABLISHED, inet::QuicStatusInd::QUIC_I_CONNECTION_AVAILABLE, inet::QuicStatusInd::QUIC_I_CLOSED, inet::QuicStatusInd::QUIC_I_DESTROYED, inet::QuicStatusInd::QUIC_I_SENDQUEUE_FULL, inet::QuicStatusInd::QUIC_I_SENDQUEUE_DRAIN, inet::QuicStatusInd::QUIC_I_MSG_REJECTED, inet::QuicStatusInd::QUIC_I_NEW_TOKEN));

Register_Class(QuicStreamReq)

QuicStreamReq::QuicStreamReq() : ::inet::TagBase()
{
}

QuicStreamReq::QuicStreamReq(const QuicStreamReq& other) : ::inet::TagBase(other)
{
    copy(other);
}

QuicStreamReq::~QuicStreamReq()
{
}

QuicStreamReq& QuicStreamReq::operator=(const QuicStreamReq& other)
{
    if (this == &other) return *this;
    ::inet::TagBase::operator=(other);
    copy(other);
    return *this;
}

void QuicStreamReq::copy(const QuicStreamReq& other)
{
    this->streamID = other.streamID;
}

void QuicStreamReq::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::TagBase::parsimPack(b);
    doParsimPacking(b,this->streamID);
}

void QuicStreamReq::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::TagBase::parsimUnpack(b);
    doParsimUnpacking(b,this->streamID);
}

uint64_t QuicStreamReq::getStreamID() const
{
    return this->streamID;
}

void QuicStreamReq::setStreamID(uint64_t streamID)
{
    this->streamID = streamID;
}

class QuicStreamReqDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_streamID,
    };
  public:
    QuicStreamReqDescriptor();
    virtual ~QuicStreamReqDescriptor();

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

Register_ClassDescriptor(QuicStreamReqDescriptor)

QuicStreamReqDescriptor::QuicStreamReqDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicStreamReq)), "inet::TagBase")
{
    propertyNames = nullptr;
}

QuicStreamReqDescriptor::~QuicStreamReqDescriptor()
{
    delete[] propertyNames;
}

bool QuicStreamReqDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicStreamReq *>(obj)!=nullptr;
}

const char **QuicStreamReqDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicStreamReqDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicStreamReqDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicStreamReqDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicStreamReqDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int QuicStreamReqDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_streamID
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *QuicStreamReqDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "streamID",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int QuicStreamReqDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "streamID") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicStreamReqDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint64_t",    // FIELD_streamID
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicStreamReqDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicStreamReqDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicStreamReqDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicStreamReqDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicStreamReq'", field);
    }
}

const char *QuicStreamReqDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicStreamReqDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return uint642string(pp->getStreamID());
        default: return "";
    }
}

void QuicStreamReqDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicStreamReq'", field);
    }
}

omnetpp::cValue QuicStreamReqDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return (omnetpp::intval_t)(pp->getStreamID());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicStreamReq' as cValue -- field index out of range?", field);
    }
}

void QuicStreamReqDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicStreamReq'", field);
    }
}

const char *QuicStreamReqDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicStreamReqDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicStreamReqDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicStreamReq *pp = omnetpp::fromAnyPtr<QuicStreamReq>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicStreamReq'", field);
    }
}

Register_Class(QuicCommand)

QuicCommand::QuicCommand() : ::inet::TagBase()
{
}

QuicCommand::QuicCommand(const QuicCommand& other) : ::inet::TagBase(other)
{
    copy(other);
}

QuicCommand::~QuicCommand()
{
}

QuicCommand& QuicCommand::operator=(const QuicCommand& other)
{
    if (this == &other) return *this;
    ::inet::TagBase::operator=(other);
    copy(other);
    return *this;
}

void QuicCommand::copy(const QuicCommand& other)
{
}

void QuicCommand::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::TagBase::parsimPack(b);
}

void QuicCommand::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::TagBase::parsimUnpack(b);
}

class QuicCommandDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
    };
  public:
    QuicCommandDescriptor();
    virtual ~QuicCommandDescriptor();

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

Register_ClassDescriptor(QuicCommandDescriptor)

QuicCommandDescriptor::QuicCommandDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicCommand)), "inet::TagBase")
{
    propertyNames = nullptr;
}

QuicCommandDescriptor::~QuicCommandDescriptor()
{
    delete[] propertyNames;
}

bool QuicCommandDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicCommand *>(obj)!=nullptr;
}

const char **QuicCommandDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicCommandDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicCommandDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicCommandDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicCommandDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 0+base->getFieldCount() : 0;
}

unsigned int QuicCommandDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    return 0;
}

const char *QuicCommandDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

int QuicCommandDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->findField(fieldName) : -1;
}

const char *QuicCommandDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

const char **QuicCommandDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicCommandDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicCommandDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicCommandDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicCommand'", field);
    }
}

const char *QuicCommandDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicCommandDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: return "";
    }
}

void QuicCommandDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicCommand'", field);
    }
}

omnetpp::cValue QuicCommandDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicCommand' as cValue -- field index out of range?", field);
    }
}

void QuicCommandDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicCommand'", field);
    }
}

const char *QuicCommandDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    return nullptr;
}

omnetpp::any_ptr QuicCommandDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicCommandDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicCommand *pp = omnetpp::fromAnyPtr<QuicCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicCommand'", field);
    }
}

Register_Class(QuicBindCommand)

QuicBindCommand::QuicBindCommand() : ::inet::QuicCommand()
{
}

QuicBindCommand::QuicBindCommand(const QuicBindCommand& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicBindCommand::~QuicBindCommand()
{
}

QuicBindCommand& QuicBindCommand::operator=(const QuicBindCommand& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicBindCommand::copy(const QuicBindCommand& other)
{
    this->localAddr = other.localAddr;
    this->localPort = other.localPort;
}

void QuicBindCommand::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->localAddr);
    doParsimPacking(b,this->localPort);
}

void QuicBindCommand::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->localAddr);
    doParsimUnpacking(b,this->localPort);
}

const L3Address& QuicBindCommand::getLocalAddr() const
{
    return this->localAddr;
}

void QuicBindCommand::setLocalAddr(const L3Address& localAddr)
{
    this->localAddr = localAddr;
}

uint16_t QuicBindCommand::getLocalPort() const
{
    return this->localPort;
}

void QuicBindCommand::setLocalPort(uint16_t localPort)
{
    this->localPort = localPort;
}

class QuicBindCommandDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_localAddr,
        FIELD_localPort,
    };
  public:
    QuicBindCommandDescriptor();
    virtual ~QuicBindCommandDescriptor();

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

Register_ClassDescriptor(QuicBindCommandDescriptor)

QuicBindCommandDescriptor::QuicBindCommandDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicBindCommand)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicBindCommandDescriptor::~QuicBindCommandDescriptor()
{
    delete[] propertyNames;
}

bool QuicBindCommandDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicBindCommand *>(obj)!=nullptr;
}

const char **QuicBindCommandDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicBindCommandDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicBindCommandDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicBindCommandDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicBindCommandDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int QuicBindCommandDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_localAddr
        FD_ISEDITABLE,    // FIELD_localPort
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *QuicBindCommandDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "localAddr",
        "localPort",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int QuicBindCommandDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "localAddr") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "localPort") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicBindCommandDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::L3Address",    // FIELD_localAddr
        "uint16_t",    // FIELD_localPort
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicBindCommandDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicBindCommandDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicBindCommandDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicBindCommandDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicBindCommand'", field);
    }
}

const char *QuicBindCommandDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicBindCommandDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return pp->getLocalAddr().str();
        case FIELD_localPort: return ulong2string(pp->getLocalPort());
        default: return "";
    }
}

void QuicBindCommandDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicBindCommand'", field);
    }
}

omnetpp::cValue QuicBindCommandDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        case FIELD_localPort: return (omnetpp::intval_t)(pp->getLocalPort());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicBindCommand' as cValue -- field index out of range?", field);
    }
}

void QuicBindCommandDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicBindCommand'", field);
    }
}

const char *QuicBindCommandDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicBindCommandDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicBindCommandDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicBindCommand *pp = omnetpp::fromAnyPtr<QuicBindCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicBindCommand'", field);
    }
}

Register_Class(QuicOpenCommand)

QuicOpenCommand::QuicOpenCommand() : ::inet::QuicCommand()
{
}

QuicOpenCommand::QuicOpenCommand(const QuicOpenCommand& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicOpenCommand::~QuicOpenCommand()
{
}

QuicOpenCommand& QuicOpenCommand::operator=(const QuicOpenCommand& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicOpenCommand::copy(const QuicOpenCommand& other)
{
    this->remoteAddr = other.remoteAddr;
    this->remotePort = other.remotePort;
}

void QuicOpenCommand::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->remoteAddr);
    doParsimPacking(b,this->remotePort);
}

void QuicOpenCommand::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->remoteAddr);
    doParsimUnpacking(b,this->remotePort);
}

const L3Address& QuicOpenCommand::getRemoteAddr() const
{
    return this->remoteAddr;
}

void QuicOpenCommand::setRemoteAddr(const L3Address& remoteAddr)
{
    this->remoteAddr = remoteAddr;
}

uint16_t QuicOpenCommand::getRemotePort() const
{
    return this->remotePort;
}

void QuicOpenCommand::setRemotePort(uint16_t remotePort)
{
    this->remotePort = remotePort;
}

class QuicOpenCommandDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_remoteAddr,
        FIELD_remotePort,
    };
  public:
    QuicOpenCommandDescriptor();
    virtual ~QuicOpenCommandDescriptor();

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

Register_ClassDescriptor(QuicOpenCommandDescriptor)

QuicOpenCommandDescriptor::QuicOpenCommandDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicOpenCommand)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicOpenCommandDescriptor::~QuicOpenCommandDescriptor()
{
    delete[] propertyNames;
}

bool QuicOpenCommandDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicOpenCommand *>(obj)!=nullptr;
}

const char **QuicOpenCommandDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicOpenCommandDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicOpenCommandDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicOpenCommandDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicOpenCommandDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int QuicOpenCommandDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_remoteAddr
        FD_ISEDITABLE,    // FIELD_remotePort
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *QuicOpenCommandDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "remoteAddr",
        "remotePort",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int QuicOpenCommandDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "remoteAddr") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "remotePort") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicOpenCommandDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::L3Address",    // FIELD_remoteAddr
        "uint16_t",    // FIELD_remotePort
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicOpenCommandDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicOpenCommandDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicOpenCommandDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicOpenCommandDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicOpenCommand'", field);
    }
}

const char *QuicOpenCommandDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicOpenCommandDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        case FIELD_remoteAddr: return pp->getRemoteAddr().str();
        case FIELD_remotePort: return ulong2string(pp->getRemotePort());
        default: return "";
    }
}

void QuicOpenCommandDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        case FIELD_remotePort: pp->setRemotePort(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicOpenCommand'", field);
    }
}

omnetpp::cValue QuicOpenCommandDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        case FIELD_remotePort: return (omnetpp::intval_t)(pp->getRemotePort());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicOpenCommand' as cValue -- field index out of range?", field);
    }
}

void QuicOpenCommandDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        case FIELD_remotePort: pp->setRemotePort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicOpenCommand'", field);
    }
}

const char *QuicOpenCommandDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicOpenCommandDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicOpenCommandDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicOpenCommand *pp = omnetpp::fromAnyPtr<QuicOpenCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicOpenCommand'", field);
    }
}

Register_Class(QuicRecvCommand)

QuicRecvCommand::QuicRecvCommand() : ::inet::QuicCommand()
{
}

QuicRecvCommand::QuicRecvCommand(const QuicRecvCommand& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicRecvCommand::~QuicRecvCommand()
{
}

QuicRecvCommand& QuicRecvCommand::operator=(const QuicRecvCommand& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicRecvCommand::copy(const QuicRecvCommand& other)
{
    this->streamID = other.streamID;
    this->expectedDataSize = other.expectedDataSize;
}

void QuicRecvCommand::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->streamID);
    doParsimPacking(b,this->expectedDataSize);
}

void QuicRecvCommand::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->streamID);
    doParsimUnpacking(b,this->expectedDataSize);
}

uint64_t QuicRecvCommand::getStreamID() const
{
    return this->streamID;
}

void QuicRecvCommand::setStreamID(uint64_t streamID)
{
    this->streamID = streamID;
}

int64_t QuicRecvCommand::getExpectedDataSize() const
{
    return this->expectedDataSize;
}

void QuicRecvCommand::setExpectedDataSize(int64_t expectedDataSize)
{
    this->expectedDataSize = expectedDataSize;
}

class QuicRecvCommandDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_streamID,
        FIELD_expectedDataSize,
    };
  public:
    QuicRecvCommandDescriptor();
    virtual ~QuicRecvCommandDescriptor();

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

Register_ClassDescriptor(QuicRecvCommandDescriptor)

QuicRecvCommandDescriptor::QuicRecvCommandDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicRecvCommand)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicRecvCommandDescriptor::~QuicRecvCommandDescriptor()
{
    delete[] propertyNames;
}

bool QuicRecvCommandDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicRecvCommand *>(obj)!=nullptr;
}

const char **QuicRecvCommandDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicRecvCommandDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicRecvCommandDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicRecvCommandDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicRecvCommandDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int QuicRecvCommandDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_streamID
        FD_ISEDITABLE,    // FIELD_expectedDataSize
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *QuicRecvCommandDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "streamID",
        "expectedDataSize",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int QuicRecvCommandDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "streamID") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "expectedDataSize") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicRecvCommandDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint64_t",    // FIELD_streamID
        "int64_t",    // FIELD_expectedDataSize
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicRecvCommandDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicRecvCommandDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicRecvCommandDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicRecvCommandDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicRecvCommand'", field);
    }
}

const char *QuicRecvCommandDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicRecvCommandDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return uint642string(pp->getStreamID());
        case FIELD_expectedDataSize: return int642string(pp->getExpectedDataSize());
        default: return "";
    }
}

void QuicRecvCommandDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(string2uint64(value)); break;
        case FIELD_expectedDataSize: pp->setExpectedDataSize(string2int64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicRecvCommand'", field);
    }
}

omnetpp::cValue QuicRecvCommandDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return (omnetpp::intval_t)(pp->getStreamID());
        case FIELD_expectedDataSize: return pp->getExpectedDataSize();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicRecvCommand' as cValue -- field index out of range?", field);
    }
}

void QuicRecvCommandDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_expectedDataSize: pp->setExpectedDataSize(omnetpp::checked_int_cast<int64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicRecvCommand'", field);
    }
}

const char *QuicRecvCommandDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicRecvCommandDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicRecvCommandDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicRecvCommand *pp = omnetpp::fromAnyPtr<QuicRecvCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicRecvCommand'", field);
    }
}

Register_Class(QuicAcceptCommand)

QuicAcceptCommand::QuicAcceptCommand() : ::inet::QuicCommand()
{
}

QuicAcceptCommand::QuicAcceptCommand(const QuicAcceptCommand& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicAcceptCommand::~QuicAcceptCommand()
{
}

QuicAcceptCommand& QuicAcceptCommand::operator=(const QuicAcceptCommand& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicAcceptCommand::copy(const QuicAcceptCommand& other)
{
    this->newSocketId = other.newSocketId;
}

void QuicAcceptCommand::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->newSocketId);
}

void QuicAcceptCommand::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->newSocketId);
}

int QuicAcceptCommand::getNewSocketId() const
{
    return this->newSocketId;
}

void QuicAcceptCommand::setNewSocketId(int newSocketId)
{
    this->newSocketId = newSocketId;
}

class QuicAcceptCommandDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_newSocketId,
    };
  public:
    QuicAcceptCommandDescriptor();
    virtual ~QuicAcceptCommandDescriptor();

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

Register_ClassDescriptor(QuicAcceptCommandDescriptor)

QuicAcceptCommandDescriptor::QuicAcceptCommandDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicAcceptCommand)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicAcceptCommandDescriptor::~QuicAcceptCommandDescriptor()
{
    delete[] propertyNames;
}

bool QuicAcceptCommandDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicAcceptCommand *>(obj)!=nullptr;
}

const char **QuicAcceptCommandDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicAcceptCommandDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicAcceptCommandDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicAcceptCommandDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicAcceptCommandDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int QuicAcceptCommandDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_newSocketId
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *QuicAcceptCommandDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "newSocketId",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int QuicAcceptCommandDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "newSocketId") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicAcceptCommandDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_newSocketId
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicAcceptCommandDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicAcceptCommandDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicAcceptCommandDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicAcceptCommandDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicAcceptCommand'", field);
    }
}

const char *QuicAcceptCommandDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicAcceptCommandDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        case FIELD_newSocketId: return long2string(pp->getNewSocketId());
        default: return "";
    }
}

void QuicAcceptCommandDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        case FIELD_newSocketId: pp->setNewSocketId(string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicAcceptCommand'", field);
    }
}

omnetpp::cValue QuicAcceptCommandDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        case FIELD_newSocketId: return pp->getNewSocketId();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicAcceptCommand' as cValue -- field index out of range?", field);
    }
}

void QuicAcceptCommandDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        case FIELD_newSocketId: pp->setNewSocketId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicAcceptCommand'", field);
    }
}

const char *QuicAcceptCommandDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicAcceptCommandDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicAcceptCommandDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicAcceptCommand *pp = omnetpp::fromAnyPtr<QuicAcceptCommand>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicAcceptCommand'", field);
    }
}

Register_Class(QuicConnectionAvailableInfo)

QuicConnectionAvailableInfo::QuicConnectionAvailableInfo() : ::inet::QuicCommand()
{
}

QuicConnectionAvailableInfo::QuicConnectionAvailableInfo(const QuicConnectionAvailableInfo& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicConnectionAvailableInfo::~QuicConnectionAvailableInfo()
{
}

QuicConnectionAvailableInfo& QuicConnectionAvailableInfo::operator=(const QuicConnectionAvailableInfo& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicConnectionAvailableInfo::copy(const QuicConnectionAvailableInfo& other)
{
    this->localAddr = other.localAddr;
    this->remoteAddr = other.remoteAddr;
    this->localPort = other.localPort;
    this->remotePort = other.remotePort;
    this->newSocketId = other.newSocketId;
}

void QuicConnectionAvailableInfo::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->localAddr);
    doParsimPacking(b,this->remoteAddr);
    doParsimPacking(b,this->localPort);
    doParsimPacking(b,this->remotePort);
    doParsimPacking(b,this->newSocketId);
}

void QuicConnectionAvailableInfo::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->localAddr);
    doParsimUnpacking(b,this->remoteAddr);
    doParsimUnpacking(b,this->localPort);
    doParsimUnpacking(b,this->remotePort);
    doParsimUnpacking(b,this->newSocketId);
}

const L3Address& QuicConnectionAvailableInfo::getLocalAddr() const
{
    return this->localAddr;
}

void QuicConnectionAvailableInfo::setLocalAddr(const L3Address& localAddr)
{
    this->localAddr = localAddr;
}

const L3Address& QuicConnectionAvailableInfo::getRemoteAddr() const
{
    return this->remoteAddr;
}

void QuicConnectionAvailableInfo::setRemoteAddr(const L3Address& remoteAddr)
{
    this->remoteAddr = remoteAddr;
}

uint16_t QuicConnectionAvailableInfo::getLocalPort() const
{
    return this->localPort;
}

void QuicConnectionAvailableInfo::setLocalPort(uint16_t localPort)
{
    this->localPort = localPort;
}

uint16_t QuicConnectionAvailableInfo::getRemotePort() const
{
    return this->remotePort;
}

void QuicConnectionAvailableInfo::setRemotePort(uint16_t remotePort)
{
    this->remotePort = remotePort;
}

int QuicConnectionAvailableInfo::getNewSocketId() const
{
    return this->newSocketId;
}

void QuicConnectionAvailableInfo::setNewSocketId(int newSocketId)
{
    this->newSocketId = newSocketId;
}

class QuicConnectionAvailableInfoDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_localAddr,
        FIELD_remoteAddr,
        FIELD_localPort,
        FIELD_remotePort,
        FIELD_newSocketId,
    };
  public:
    QuicConnectionAvailableInfoDescriptor();
    virtual ~QuicConnectionAvailableInfoDescriptor();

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

Register_ClassDescriptor(QuicConnectionAvailableInfoDescriptor)

QuicConnectionAvailableInfoDescriptor::QuicConnectionAvailableInfoDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicConnectionAvailableInfo)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicConnectionAvailableInfoDescriptor::~QuicConnectionAvailableInfoDescriptor()
{
    delete[] propertyNames;
}

bool QuicConnectionAvailableInfoDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicConnectionAvailableInfo *>(obj)!=nullptr;
}

const char **QuicConnectionAvailableInfoDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicConnectionAvailableInfoDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicConnectionAvailableInfoDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicConnectionAvailableInfoDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicConnectionAvailableInfoDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 5+base->getFieldCount() : 5;
}

unsigned int QuicConnectionAvailableInfoDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_localAddr
        0,    // FIELD_remoteAddr
        FD_ISEDITABLE,    // FIELD_localPort
        FD_ISEDITABLE,    // FIELD_remotePort
        FD_ISEDITABLE,    // FIELD_newSocketId
    };
    return (field >= 0 && field < 5) ? fieldTypeFlags[field] : 0;
}

const char *QuicConnectionAvailableInfoDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "localAddr",
        "remoteAddr",
        "localPort",
        "remotePort",
        "newSocketId",
    };
    return (field >= 0 && field < 5) ? fieldNames[field] : nullptr;
}

int QuicConnectionAvailableInfoDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "localAddr") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "remoteAddr") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "localPort") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "remotePort") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "newSocketId") == 0) return baseIndex + 4;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicConnectionAvailableInfoDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::L3Address",    // FIELD_localAddr
        "inet::L3Address",    // FIELD_remoteAddr
        "uint16_t",    // FIELD_localPort
        "uint16_t",    // FIELD_remotePort
        "int",    // FIELD_newSocketId
    };
    return (field >= 0 && field < 5) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicConnectionAvailableInfoDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicConnectionAvailableInfoDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicConnectionAvailableInfoDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicConnectionAvailableInfoDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicConnectionAvailableInfo'", field);
    }
}

const char *QuicConnectionAvailableInfoDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicConnectionAvailableInfoDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return pp->getLocalAddr().str();
        case FIELD_remoteAddr: return pp->getRemoteAddr().str();
        case FIELD_localPort: return ulong2string(pp->getLocalPort());
        case FIELD_remotePort: return ulong2string(pp->getRemotePort());
        case FIELD_newSocketId: return long2string(pp->getNewSocketId());
        default: return "";
    }
}

void QuicConnectionAvailableInfoDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(string2ulong(value)); break;
        case FIELD_remotePort: pp->setRemotePort(string2ulong(value)); break;
        case FIELD_newSocketId: pp->setNewSocketId(string2long(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionAvailableInfo'", field);
    }
}

omnetpp::cValue QuicConnectionAvailableInfoDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        case FIELD_localPort: return (omnetpp::intval_t)(pp->getLocalPort());
        case FIELD_remotePort: return (omnetpp::intval_t)(pp->getRemotePort());
        case FIELD_newSocketId: return pp->getNewSocketId();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicConnectionAvailableInfo' as cValue -- field index out of range?", field);
    }
}

void QuicConnectionAvailableInfoDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_remotePort: pp->setRemotePort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_newSocketId: pp->setNewSocketId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionAvailableInfo'", field);
    }
}

const char *QuicConnectionAvailableInfoDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicConnectionAvailableInfoDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicConnectionAvailableInfoDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionAvailableInfo *pp = omnetpp::fromAnyPtr<QuicConnectionAvailableInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionAvailableInfo'", field);
    }
}

Register_Class(QuicDataInfo)

QuicDataInfo::QuicDataInfo() : ::inet::QuicCommand()
{
}

QuicDataInfo::QuicDataInfo(const QuicDataInfo& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicDataInfo::~QuicDataInfo()
{
}

QuicDataInfo& QuicDataInfo::operator=(const QuicDataInfo& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicDataInfo::copy(const QuicDataInfo& other)
{
    this->streamID = other.streamID;
    this->avaliableDataSize = other.avaliableDataSize;
}

void QuicDataInfo::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->streamID);
    doParsimPacking(b,this->avaliableDataSize);
}

void QuicDataInfo::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->streamID);
    doParsimUnpacking(b,this->avaliableDataSize);
}

uint64_t QuicDataInfo::getStreamID() const
{
    return this->streamID;
}

void QuicDataInfo::setStreamID(uint64_t streamID)
{
    this->streamID = streamID;
}

uint64_t QuicDataInfo::getAvaliableDataSize() const
{
    return this->avaliableDataSize;
}

void QuicDataInfo::setAvaliableDataSize(uint64_t avaliableDataSize)
{
    this->avaliableDataSize = avaliableDataSize;
}

class QuicDataInfoDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_streamID,
        FIELD_avaliableDataSize,
    };
  public:
    QuicDataInfoDescriptor();
    virtual ~QuicDataInfoDescriptor();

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

Register_ClassDescriptor(QuicDataInfoDescriptor)

QuicDataInfoDescriptor::QuicDataInfoDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicDataInfo)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicDataInfoDescriptor::~QuicDataInfoDescriptor()
{
    delete[] propertyNames;
}

bool QuicDataInfoDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicDataInfo *>(obj)!=nullptr;
}

const char **QuicDataInfoDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicDataInfoDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicDataInfoDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicDataInfoDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicDataInfoDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 2+base->getFieldCount() : 2;
}

unsigned int QuicDataInfoDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_streamID
        FD_ISEDITABLE,    // FIELD_avaliableDataSize
    };
    return (field >= 0 && field < 2) ? fieldTypeFlags[field] : 0;
}

const char *QuicDataInfoDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "streamID",
        "avaliableDataSize",
    };
    return (field >= 0 && field < 2) ? fieldNames[field] : nullptr;
}

int QuicDataInfoDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "streamID") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "avaliableDataSize") == 0) return baseIndex + 1;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicDataInfoDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "uint64_t",    // FIELD_streamID
        "uint64_t",    // FIELD_avaliableDataSize
    };
    return (field >= 0 && field < 2) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicDataInfoDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicDataInfoDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicDataInfoDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicDataInfoDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicDataInfo'", field);
    }
}

const char *QuicDataInfoDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicDataInfoDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return uint642string(pp->getStreamID());
        case FIELD_avaliableDataSize: return uint642string(pp->getAvaliableDataSize());
        default: return "";
    }
}

void QuicDataInfoDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(string2uint64(value)); break;
        case FIELD_avaliableDataSize: pp->setAvaliableDataSize(string2uint64(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicDataInfo'", field);
    }
}

omnetpp::cValue QuicDataInfoDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: return (omnetpp::intval_t)(pp->getStreamID());
        case FIELD_avaliableDataSize: return (omnetpp::intval_t)(pp->getAvaliableDataSize());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicDataInfo' as cValue -- field index out of range?", field);
    }
}

void QuicDataInfoDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        case FIELD_streamID: pp->setStreamID(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        case FIELD_avaliableDataSize: pp->setAvaliableDataSize(omnetpp::checked_int_cast<uint64_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicDataInfo'", field);
    }
}

const char *QuicDataInfoDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicDataInfoDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicDataInfoDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicDataInfo *pp = omnetpp::fromAnyPtr<QuicDataInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicDataInfo'", field);
    }
}

Register_Class(QuicConnectionInfo)

QuicConnectionInfo::QuicConnectionInfo() : ::inet::QuicCommand()
{
}

QuicConnectionInfo::QuicConnectionInfo(const QuicConnectionInfo& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicConnectionInfo::~QuicConnectionInfo()
{
}

QuicConnectionInfo& QuicConnectionInfo::operator=(const QuicConnectionInfo& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicConnectionInfo::copy(const QuicConnectionInfo& other)
{
    this->localAddr = other.localAddr;
    this->remoteAddr = other.remoteAddr;
    this->localPort = other.localPort;
    this->remotePort = other.remotePort;
}

void QuicConnectionInfo::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->localAddr);
    doParsimPacking(b,this->remoteAddr);
    doParsimPacking(b,this->localPort);
    doParsimPacking(b,this->remotePort);
}

void QuicConnectionInfo::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->localAddr);
    doParsimUnpacking(b,this->remoteAddr);
    doParsimUnpacking(b,this->localPort);
    doParsimUnpacking(b,this->remotePort);
}

const L3Address& QuicConnectionInfo::getLocalAddr() const
{
    return this->localAddr;
}

void QuicConnectionInfo::setLocalAddr(const L3Address& localAddr)
{
    this->localAddr = localAddr;
}

const L3Address& QuicConnectionInfo::getRemoteAddr() const
{
    return this->remoteAddr;
}

void QuicConnectionInfo::setRemoteAddr(const L3Address& remoteAddr)
{
    this->remoteAddr = remoteAddr;
}

uint16_t QuicConnectionInfo::getLocalPort() const
{
    return this->localPort;
}

void QuicConnectionInfo::setLocalPort(uint16_t localPort)
{
    this->localPort = localPort;
}

uint16_t QuicConnectionInfo::getRemotePort() const
{
    return this->remotePort;
}

void QuicConnectionInfo::setRemotePort(uint16_t remotePort)
{
    this->remotePort = remotePort;
}

class QuicConnectionInfoDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_localAddr,
        FIELD_remoteAddr,
        FIELD_localPort,
        FIELD_remotePort,
    };
  public:
    QuicConnectionInfoDescriptor();
    virtual ~QuicConnectionInfoDescriptor();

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

Register_ClassDescriptor(QuicConnectionInfoDescriptor)

QuicConnectionInfoDescriptor::QuicConnectionInfoDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicConnectionInfo)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicConnectionInfoDescriptor::~QuicConnectionInfoDescriptor()
{
    delete[] propertyNames;
}

bool QuicConnectionInfoDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicConnectionInfo *>(obj)!=nullptr;
}

const char **QuicConnectionInfoDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicConnectionInfoDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicConnectionInfoDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicConnectionInfoDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicConnectionInfoDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 4+base->getFieldCount() : 4;
}

unsigned int QuicConnectionInfoDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        0,    // FIELD_localAddr
        0,    // FIELD_remoteAddr
        FD_ISEDITABLE,    // FIELD_localPort
        FD_ISEDITABLE,    // FIELD_remotePort
    };
    return (field >= 0 && field < 4) ? fieldTypeFlags[field] : 0;
}

const char *QuicConnectionInfoDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "localAddr",
        "remoteAddr",
        "localPort",
        "remotePort",
    };
    return (field >= 0 && field < 4) ? fieldNames[field] : nullptr;
}

int QuicConnectionInfoDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "localAddr") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "remoteAddr") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "localPort") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "remotePort") == 0) return baseIndex + 3;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicConnectionInfoDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "inet::L3Address",    // FIELD_localAddr
        "inet::L3Address",    // FIELD_remoteAddr
        "uint16_t",    // FIELD_localPort
        "uint16_t",    // FIELD_remotePort
    };
    return (field >= 0 && field < 4) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicConnectionInfoDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicConnectionInfoDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicConnectionInfoDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicConnectionInfoDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicConnectionInfo'", field);
    }
}

const char *QuicConnectionInfoDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicConnectionInfoDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return pp->getLocalAddr().str();
        case FIELD_remoteAddr: return pp->getRemoteAddr().str();
        case FIELD_localPort: return ulong2string(pp->getLocalPort());
        case FIELD_remotePort: return ulong2string(pp->getRemotePort());
        default: return "";
    }
}

void QuicConnectionInfoDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(string2ulong(value)); break;
        case FIELD_remotePort: pp->setRemotePort(string2ulong(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionInfo'", field);
    }
}

omnetpp::cValue QuicConnectionInfoDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        case FIELD_localPort: return (omnetpp::intval_t)(pp->getLocalPort());
        case FIELD_remotePort: return (omnetpp::intval_t)(pp->getRemotePort());
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicConnectionInfo' as cValue -- field index out of range?", field);
    }
}

void QuicConnectionInfoDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localPort: pp->setLocalPort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        case FIELD_remotePort: pp->setRemotePort(omnetpp::checked_int_cast<uint16_t>(value.intValue())); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionInfo'", field);
    }
}

const char *QuicConnectionInfoDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicConnectionInfoDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        case FIELD_localAddr: return omnetpp::toAnyPtr(&pp->getLocalAddr()); break;
        case FIELD_remoteAddr: return omnetpp::toAnyPtr(&pp->getRemoteAddr()); break;
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicConnectionInfoDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicConnectionInfo *pp = omnetpp::fromAnyPtr<QuicConnectionInfo>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicConnectionInfo'", field);
    }
}

Register_Class(QuicNewToken)

QuicNewToken::QuicNewToken() : ::inet::QuicCommand()
{
}

QuicNewToken::QuicNewToken(const QuicNewToken& other) : ::inet::QuicCommand(other)
{
    copy(other);
}

QuicNewToken::~QuicNewToken()
{
}

QuicNewToken& QuicNewToken::operator=(const QuicNewToken& other)
{
    if (this == &other) return *this;
    ::inet::QuicCommand::operator=(other);
    copy(other);
    return *this;
}

void QuicNewToken::copy(const QuicNewToken& other)
{
    this->token = other.token;
}

void QuicNewToken::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::inet::QuicCommand::parsimPack(b);
    doParsimPacking(b,this->token);
}

void QuicNewToken::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::inet::QuicCommand::parsimUnpack(b);
    doParsimUnpacking(b,this->token);
}

const char * QuicNewToken::getToken() const
{
    return this->token.c_str();
}

void QuicNewToken::setToken(const char * token)
{
    this->token = token;
}

class QuicNewTokenDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_token,
    };
  public:
    QuicNewTokenDescriptor();
    virtual ~QuicNewTokenDescriptor();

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

Register_ClassDescriptor(QuicNewTokenDescriptor)

QuicNewTokenDescriptor::QuicNewTokenDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(inet::QuicNewToken)), "inet::QuicCommand")
{
    propertyNames = nullptr;
}

QuicNewTokenDescriptor::~QuicNewTokenDescriptor()
{
    delete[] propertyNames;
}

bool QuicNewTokenDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<QuicNewToken *>(obj)!=nullptr;
}

const char **QuicNewTokenDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *QuicNewTokenDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string QuicNewTokenDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void QuicNewTokenDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int QuicNewTokenDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 1+base->getFieldCount() : 1;
}

unsigned int QuicNewTokenDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_token
    };
    return (field >= 0 && field < 1) ? fieldTypeFlags[field] : 0;
}

const char *QuicNewTokenDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "token",
    };
    return (field >= 0 && field < 1) ? fieldNames[field] : nullptr;
}

int QuicNewTokenDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "token") == 0) return baseIndex + 0;
    return base ? base->findField(fieldName) : -1;
}

const char *QuicNewTokenDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "string",    // FIELD_token
    };
    return (field >= 0 && field < 1) ? fieldTypeStrings[field] : nullptr;
}

const char **QuicNewTokenDescriptor::getFieldPropertyNames(int field) const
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

const char *QuicNewTokenDescriptor::getFieldProperty(int field, const char *propertyName) const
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

int QuicNewTokenDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void QuicNewTokenDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'QuicNewToken'", field);
    }
}

const char *QuicNewTokenDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string QuicNewTokenDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        case FIELD_token: return oppstring2string(pp->getToken());
        default: return "";
    }
}

void QuicNewTokenDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        case FIELD_token: pp->setToken((value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicNewToken'", field);
    }
}

omnetpp::cValue QuicNewTokenDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        case FIELD_token: return pp->getToken();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'QuicNewToken' as cValue -- field index out of range?", field);
    }
}

void QuicNewTokenDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        case FIELD_token: pp->setToken(value.stringValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicNewToken'", field);
    }
}

const char *QuicNewTokenDescriptor::getFieldStructName(int field) const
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

omnetpp::any_ptr QuicNewTokenDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void QuicNewTokenDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    QuicNewToken *pp = omnetpp::fromAnyPtr<QuicNewToken>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'QuicNewToken'", field);
    }
}

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

