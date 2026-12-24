#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CspParameters : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CspParameters", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProviderType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProviderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ProviderType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ProviderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ProviderName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProviderName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_ProviderName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProviderName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T KeyContainerName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyContainerName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_KeyContainerName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("KeyContainerName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T KeyNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_KeyNumber(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KeyNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_flags");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.AccessControl.CryptoKeySecurity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cryptoKeySecurity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cryptoKeySecurity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.AccessControl.CryptoKeySecurity */
				void set_m_cryptoKeySecurity(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cryptoKeySecurity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.SecureString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_keyPassword() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_keyPassword");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.SecureString */
				void set_m_keyPassword(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_keyPassword");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T m_parentWindowHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_parentWindowHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_m_parentWindowHandle(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_parentWindowHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Security.Cryptography.CspProviderFlags */
				template <typename T = int> T get_Flags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Flags(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flags", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.AccessControl.CryptoKeySecurity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CryptoKeySecurity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CryptoKeySecurity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CryptoKeySecurity(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CryptoKeySecurity", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.SecureString */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_KeyPassword() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyPassword", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeyPassword(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeyPassword", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T get_ParentWindowHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParentWindowHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ParentWindowHandle(BNM::Types::nuint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParentWindowHandle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
