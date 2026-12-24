#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CredentialKey : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CredentialKey", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UriPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriPrefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_UriPrefix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UriPrefix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UriPrefixLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UriPrefixLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_UriPrefixLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UriPrefixLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AuthenticationType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthenticationType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AuthenticationType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AuthenticationType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_HashCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_HashCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ComputedHashCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ComputedHashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ComputedHashCode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ComputedHashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Match(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* authenticationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, authenticationType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPrefix(BNM::IL2CPP::Il2CppObject* uri, BNM::IL2CPP::Il2CppObject* prefixUri) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrefix", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, prefixUri);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comparand);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
