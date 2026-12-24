#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SocketPermission : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SocketPermission", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_acceptList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_acceptList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_m_acceptList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_acceptList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_connectList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_connectList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_m_connectList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_connectList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_noRestriction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_noRestriction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_noRestriction(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_noRestriction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllPorts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllPorts");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AllPorts(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AllPorts");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AcceptList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AcceptList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ConnectList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConnectList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddPermission(int access, int transport, BNM::Structures::Mono::String* hostName, int portNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddPermission", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](access, transport, hostName, portNumber);
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Intersect(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IntersectEmpty(System::Net::SocketPermission* permission) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectEmpty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](permission);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Intersect_1(BNM::IL2CPP::Il2CppObject* list1, BNM::IL2CPP::Il2CppObject* list2, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list1, list2, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf_1(BNM::IL2CPP::Il2CppObject* list1, BNM::IL2CPP::Il2CppObject* list2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list1, list2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUnrestricted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUnrestricted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ToXml_1(BNM::IL2CPP::Il2CppObject* root, BNM::Structures::Mono::String* childName, BNM::IL2CPP::Il2CppObject* enumerator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root, childName, enumerator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FromXml(BNM::IL2CPP::Il2CppObject* securityElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](securityElement);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FromXml_1(BNM::IL2CPP::Il2CppObject* endpoints, int access) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](endpoints, access);
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Union(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Union", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			
		};
	}
}
