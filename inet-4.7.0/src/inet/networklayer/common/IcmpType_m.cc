//
// Generated file, do not edit! Created by opp_msgtool 6.4 from inet/networklayer/common/IcmpType.msg.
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
#include "IcmpType_m.h"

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

Register_Enum(inet::IcmpType, (inet::IcmpType::ICMP_DESTINATION_UNREACHABLE, inet::IcmpType::ICMP_SOURCEQUENCH, inet::IcmpType::ICMP_REDIRECT, inet::IcmpType::ICMP_ECHO_REQUEST, inet::IcmpType::ICMP_ROUTER_ADVERTISEMENT, inet::IcmpType::ICMP_ROUTER_SOLICITATION, inet::IcmpType::ICMP_TIME_EXCEEDED, inet::IcmpType::ICMP_PARAMETER_PROBLEM, inet::IcmpType::ICMP_ECHO_REPLY, inet::IcmpType::ICMP_TIMESTAMP_REQUEST, inet::IcmpType::ICMP_TIMESTAMP_REPLY, inet::IcmpType::ICMP_INFORMATION_REQUEST, inet::IcmpType::ICMP_INFORMATION_REPLY, inet::IcmpType::ICMP_MASK_REQUEST, inet::IcmpType::ICMP_MASK_REPLY));

Register_Enum(inet::IcmpRedirectSubcodes, (inet::IcmpRedirectSubcodes::ICMP_REDIRECT_NET, inet::IcmpRedirectSubcodes::ICMP_REDIRECT_HOST, inet::IcmpRedirectSubcodes::ICMP_REDIRECT_TOSNET, inet::IcmpRedirectSubcodes::ICMP_REDIRECT_TOSHOST));

Register_Enum(inet::IcmpTimeExceededSubcodes, (inet::IcmpTimeExceededSubcodes::ICMP_TIMXCEED_INTRANS, inet::IcmpTimeExceededSubcodes::ICMP_TIMXCEED_REASS));

Register_Enum(inet::IcmpParameterProblemSubcodes, (inet::IcmpParameterProblemSubcodes::ICMP_PARAMPROB_ERRATPTR, inet::IcmpParameterProblemSubcodes::ICMP_PARAMPROB_OPTABSENT, inet::IcmpParameterProblemSubcodes::ICMP_PARAMPROB_LENGTH));

Register_Enum(inet::IcmpDestinationUnreachableCodes, (inet::IcmpDestinationUnreachableCodes::ICMP_DU_NETWORK_UNREACHABLE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_HOST_UNREACHABLE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_PROTOCOL_UNREACHABLE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_PORT_UNREACHABLE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_FRAGMENTATION_NEEDED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_SOURCE_ROUTE_FAILED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_DESTINATION_NETWORK_UNKNOWN, inet::IcmpDestinationUnreachableCodes::ICMP_DU_DESTINATION_HOST_UNKNOWN, inet::IcmpDestinationUnreachableCodes::ICMP_DU_SOURCE_HOST_ISOLATED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_NETWORK_PROHIBITED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_HOST_PROHIBITED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_NETWORK_UNREACHABLE_FOR_TYPE_OF_SERVICE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_HOST_UNREACHABLE_FOR_TYPE_OF_SERVICE, inet::IcmpDestinationUnreachableCodes::ICMP_DU_COMMUNICATION_PROHIBITED, inet::IcmpDestinationUnreachableCodes::ICMP_DU_HOST_PRECEDENCE_VIOLATION, inet::IcmpDestinationUnreachableCodes::ICMP_DU_PRECEDENCE_CUTOFF_IN_EFFECT, inet::IcmpDestinationUnreachableCodes::ICMP_AODV_QUEUE_FULL));

}  // namespace inet

namespace omnetpp {

}  // namespace omnetpp

