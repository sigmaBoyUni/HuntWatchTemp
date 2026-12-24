#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class MonoTlsProviderFactory

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "MonoTlsProviderFactory", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T locker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_locker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialized");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T defaultProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultProvider");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Net.Security.MobileTlsProvider */
				static void set_defaultProvider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultProvider");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Tuple`2<System.Guid,System.String>> */
				template <typename T = void* /*GENERICTYPE*/> static T providerRegistration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("providerRegistration");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Tuple`2<System.Guid,System.String>> */
				static void set_providerRegistration(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("providerRegistration");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,Mono.Net.Security.MobileTlsProvider> */
				template <typename T = void* /*GENERICTYPE*/> static T providerCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("providerCache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,Mono.Net.Security.MobileTlsProvider> */
				static void set_providerCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("providerCache");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Guid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnityTlsId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnityTlsId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Guid */
				static void set_UnityTlsId(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UnityTlsId");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Guid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AppleTlsId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppleTlsId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Guid */
				static void set_AppleTlsId(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AppleTlsId");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Guid */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T BtlsId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BtlsId");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Guid */
				static void set_BtlsId(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BtlsId");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProviderInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProviderInternal", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitializeInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInternal", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T LookupProvider(BNM::Structures::Mono::String* name, bool throwOnError) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LookupProvider", 2);
					return __bnm__method__(name, throwOnError);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitializeProviderRegistration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeProviderRegistration", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PopulateUnityProviders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateUnityProviders", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PopulateProviders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateProviders", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDefaultProviderImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultProviderImpl", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Net.Security.MobileTlsProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
