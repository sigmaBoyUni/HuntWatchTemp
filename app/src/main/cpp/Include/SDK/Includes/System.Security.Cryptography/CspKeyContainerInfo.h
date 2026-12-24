#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CspKeyContainerInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CspKeyContainerInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.CspParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _params() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_params");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CspParameters */
				void set__params(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_params");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _random() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_random");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__random(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_random");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Accessible() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Accessible", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.AccessControl.CryptoKeySecurity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CryptoKeySecurity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CryptoKeySecurity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Exportable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exportable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HardwareDevice() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HardwareDevice", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyContainerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyContainerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.KeyNumber */
				template <typename T = int> T get_KeyNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_MachineKeyStore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MachineKeyStore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Protected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Protected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ProviderName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProviderName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ProviderType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProviderType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_RandomlyGenerated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RandomlyGenerated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Removable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Removable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UniqueKeyContainerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UniqueKeyContainerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
