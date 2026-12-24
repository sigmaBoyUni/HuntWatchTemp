#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IPAddress : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IPAddress", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T Any() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Any");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_Any(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("Any");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T Loopback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Loopback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_Loopback(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("Loopback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T Broadcast() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Broadcast");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_Broadcast(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("Broadcast");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T None() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_None(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("None");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T LoopbackMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoopbackMask");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_LoopbackMask(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("LoopbackMask");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T IPv6Any() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6Any");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_IPv6Any(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("IPv6Any");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T IPv6Loopback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6Loopback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_IPv6Loopback(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("IPv6Loopback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T IPv6None() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6None");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			static void set_IPv6None(System::Net::IPAddress* value) {
				static BNM::Field<System::Net::IPAddress*> __bnm__field__ = StaticClass().GetField("IPv6None");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T _addressOrScopeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_addressOrScopeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set__addressOrScopeId(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_addressOrScopeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _numbers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numbers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16[] */
			void set__numbers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_numbers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _toString() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__toString(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_toString");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _hashCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__hashCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_hashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumberOfLabels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NumberOfLabels");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NumberOfLabels(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NumberOfLabels");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv4() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv4", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv6() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv6", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_PrivateAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrivateAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PrivateAddress(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrivateAddress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T get_PrivateScopeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrivateScopeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PrivateScopeId(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrivateScopeId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParse(BNM::Structures::Mono::String* ipString, BNM::IL2CPP::Il2CppObject** address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 2);
				return __bnm__method__(ipString, address);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParse_1(void* /*GENERICTYPE*/ ipSpan, BNM::IL2CPP::Il2CppObject** address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParse", 2);
				return __bnm__method__(ipSpan, address);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T Parse(BNM::Structures::Mono::String* ipString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__(ipString);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> static T Parse_1(void* /*GENERICTYPE*/ ipSpan) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
				return __bnm__method__(ipSpan);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryWriteBytes(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** bytesWritten) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryWriteBytes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bytesWritten);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteIPv6Bytes(void* /*GENERICTYPE*/ destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIPv6Bytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteIPv4Bytes(void* /*GENERICTYPE*/ destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIPv4Bytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAddressBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddressBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Sockets.AddressFamily */
			template <typename T = int> T get_AddressFamily() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddressFamily", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ScopeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScopeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ScopeId(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScopeId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryFormat(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, charsWritten);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T HostToNetworkOrder(int64_t host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HostToNetworkOrder", 1);
				return __bnm__method__(host);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HostToNetworkOrder_1(int host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HostToNetworkOrder", 1);
				return __bnm__method__(host);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T HostToNetworkOrder_2(short host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HostToNetworkOrder", 1);
				return __bnm__method__(host);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T NetworkToHostOrder(int64_t network) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkToHostOrder", 1);
				return __bnm__method__(network);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NetworkToHostOrder_1(int network) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkToHostOrder", 1);
				return __bnm__method__(network);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T NetworkToHostOrder_2(short network) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NetworkToHostOrder", 1);
				return __bnm__method__(network);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLoopback(System::Net::IPAddress* address) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLoopback", 1);
				return __bnm__method__(address);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv6Multicast() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv6Multicast", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv6LinkLocal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv6LinkLocal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv6SiteLocal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv6SiteLocal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv6Teredo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv6Teredo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsIPv4MappedToIPv6() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsIPv4MappedToIPv6", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_Address() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Address", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Address(int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Address", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparandObj, bool compareScopeId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparandObj, compareScopeId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> T MapToIPv6() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapToIPv6", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = System::Net::IPAddress*> T MapToIPv4() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapToIPv4", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ThrowAddressNullException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAddressNullException", 0);
				return __bnm__method__();
			}
			
		};
	}
}
