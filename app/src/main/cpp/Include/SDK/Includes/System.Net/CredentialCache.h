#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CredentialCache : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CredentialCache", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_cache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cacheForHosts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cacheForHosts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			void set_cacheForHosts(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cacheForHosts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_NumbDefaultCredInCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NumbDefaultCredInCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_NumbDefaultCredInCache(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_NumbDefaultCredInCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDefaultInCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefaultInCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* uriPrefix, BNM::Structures::Mono::String* authType, BNM::IL2CPP::Il2CppObject* cred) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix, authType, cred);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(BNM::Structures::Mono::String* host, int port, BNM::Structures::Mono::String* authenticationType, BNM::IL2CPP::Il2CppObject* credential) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, authenticationType, credential);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* uriPrefix, BNM::Structures::Mono::String* authType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix, authType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove_1(BNM::Structures::Mono::String* host, int port, BNM::Structures::Mono::String* authenticationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, authenticationType);
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCredential(BNM::IL2CPP::Il2CppObject* uriPrefix, BNM::Structures::Mono::String* authType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix, authType);
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCredential_1(BNM::Structures::Mono::String* host, int port, BNM::Structures::Mono::String* authenticationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, authenticationType);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultCredentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultCredentials", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultNetworkCredentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultNetworkCredentials", 0);
				return __bnm__method__();
			}
			
		};
	}
}
