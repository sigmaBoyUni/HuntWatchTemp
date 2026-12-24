#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Management {
			class XRManagerSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Management", "XRManagerSettings", BNM::Image("Unity.XR.Management.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_InitializationComplete() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitializationComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_InitializationComplete(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_InitializationComplete");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_RequiresSettingsUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RequiresSettingsUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_RequiresSettingsUpdate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RequiresSettingsUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_AutomaticLoading() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutomaticLoading");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_AutomaticLoading(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutomaticLoading");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_AutomaticRunning() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AutomaticRunning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_AutomaticRunning(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AutomaticRunning");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T m_Loaders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Loaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Management.XRLoader> */
				void set_m_Loaders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Loaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T m_RegisteredLoaders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RegisteredLoaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Management.XRLoader> */
				void set_m_RegisteredLoaders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RegisteredLoaders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRLoader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $activeLoader$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$activeLoader$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.Management.XRLoader */
				void set_$activeLoader$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$activeLoader$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_automaticLoading() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_automaticLoading", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_automaticLoading(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_automaticLoading", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_automaticRunning() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_automaticRunning", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_automaticRunning(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_automaticRunning", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T get_loaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_loaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T get_activeLoaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeLoaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isInitializationComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isInitializationComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRLoader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_activeLoader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeLoader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_activeLoader(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_activeLoader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T ActiveLoaderAs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActiveLoaderAs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeLoaderSync() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeLoaderSync", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InitializeLoader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeLoader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAddLoader(BNM::IL2CPP::Il2CppObject* loader, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAddLoader", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](loader, index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryRemoveLoader(BNM::IL2CPP::Il2CppObject* loader) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRemoveLoader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](loader);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetLoaders(void* /*GENERICTYPE*/ reorderedLoaders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetLoaders", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reorderedLoaders);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckGraphicsAPICompatibility(BNM::IL2CPP::Il2CppObject* loader) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckGraphicsAPICompatibility", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](loader);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartSubsystems() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartSubsystems", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopSubsystems() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopSubsystems", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeinitializeLoader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeinitializeLoader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T get_currentLoaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentLoaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_currentLoaders(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentLoaders", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Management.XRLoader> */
				template <typename T = void* /*GENERICTYPE*/> T get_registeredLoaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_registeredLoaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
