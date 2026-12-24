#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class LicenseManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "LicenseManager", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_selfLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_selfLock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_selfLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_selfLock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.LicenseContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_context");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.LicenseContext */
			static void set_s_context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_context");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_contextLockHolder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_contextLockHolder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_contextLockHolder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_contextLockHolder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_providers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_providers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_s_providers(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_providers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_providerInstances() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_providerInstances");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Hashtable */
			static void set_s_providerInstances(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_providerInstances");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_internalSyncObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_internalSyncObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_s_internalSyncObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_internalSyncObject");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.LicenseContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentContext", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CurrentContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentContext", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.ComponentModel.LicenseUsageMode */
			template <typename T = int> static T get_UsageMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsageMode", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CacheProvider(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheProvider", 2);
				return __bnm__method__(type, provider);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWithContext(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* creationContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWithContext", 2);
				return __bnm__method__(type, creationContext);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWithContext_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* creationContext, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWithContext", 3);
				return __bnm__method__(type, creationContext, args);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetCachedNoLicenseProvider(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedNoLicenseProvider", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.LicenseProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedProvider(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedProvider", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.LicenseProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedProviderInstance(BNM::MonoType* providerType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedProviderInstance", 1);
				return __bnm__method__(providerType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsLicensed(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLicensed", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValid(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValid_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject** license) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValid", 3);
				return __bnm__method__(type, instance, license);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LockContext(BNM::IL2CPP::Il2CppObject* contextUser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockContext", 1);
				return __bnm__method__(contextUser);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnlockContext(BNM::IL2CPP::Il2CppObject* contextUser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockContext", 1);
				return __bnm__method__(contextUser);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateInternal(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, bool allowExceptions, BNM::IL2CPP::Il2CppObject** license) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateInternal", 4);
				return __bnm__method__(type, instance, allowExceptions, license);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateInternalRecursive(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance, bool allowExceptions, BNM::IL2CPP::Il2CppObject** license, BNM::IL2CPP::Il2CppObject** licenseKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateInternalRecursive", 6);
				return __bnm__method__(context, type, instance, allowExceptions, license, licenseKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Validate(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.ComponentModel.License */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Validate_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 2);
				return __bnm__method__(type, instance);
			}
			
		};
	}
}
