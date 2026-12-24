#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class EndpointPermission : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "EndpointPermission", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dot_char() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dot_char");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_dot_char(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dot_char");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T hostname() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hostname");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_hostname(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("hostname");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T port() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_port(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.TransportType */
			template <typename T = int> T transport() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transport");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.TransportType */
			void set_transport(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("transport");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T resolved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resolved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_resolved(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resolved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T hasWildcard() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasWildcard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_hasWildcard(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasWildcard");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T addresses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress[] */
			void set_addresses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("addresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Hostname() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hostname", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.TransportType */
			template <typename T = int> T get_Transport() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transport", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf(System::Net::EndpointPermission* perm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](perm);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf_1(BNM::Structures::Mono::String* addr1, BNM::Structures::Mono::String* addr2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addr1, addr2);
			}
			/* @brief Orig Type: System.Net.EndpointPermission */
			template <typename T = System::Net::EndpointPermission*> T Intersect(System::Net::EndpointPermission* perm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](perm);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T IntersectHostname(System::Net::EndpointPermission* perm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectHostname", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](perm);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Intersect_1(BNM::Structures::Mono::String* addr1, BNM::Structures::Mono::String* addr2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addr1, addr2);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ToNumber(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToNumber", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resolve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UndoResolve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UndoResolve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
