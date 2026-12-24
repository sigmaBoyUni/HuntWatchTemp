#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SubsystemManager

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SubsystemManager", BNM::Image("UnityEngine.SubsystemsModule.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T reloadSubsytemsStarted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reloadSubsytemsStarted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_reloadSubsytemsStarted(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reloadSubsytemsStarted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T reloadSubsytemsCompleted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reloadSubsytemsCompleted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_reloadSubsytemsCompleted(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reloadSubsytemsCompleted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T beforeReloadSubsystems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beforeReloadSubsystems");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_beforeReloadSubsystems(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("beforeReloadSubsystems");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T afterReloadSubsystems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("afterReloadSubsystems");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_afterReloadSubsystems(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("afterReloadSubsystems");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.IntegratedSubsystem> */
		template <typename T = void* /*GENERICTYPE*/> static T s_IntegratedSubsystems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_IntegratedSubsystems");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.IntegratedSubsystem> */
		static void set_s_IntegratedSubsystems(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_IntegratedSubsystems");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemsImplementation.SubsystemWithProvider> */
		template <typename T = void* /*GENERICTYPE*/> static T s_StandaloneSubsystems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StandaloneSubsystems");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.SubsystemsImplementation.SubsystemWithProvider> */
		static void set_s_StandaloneSubsystems(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_StandaloneSubsystems");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Subsystem> */
		template <typename T = void* /*GENERICTYPE*/> static T s_DeprecatedSubsystems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DeprecatedSubsystems");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Subsystem> */
		static void set_s_DeprecatedSubsystems(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DeprecatedSubsystems");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetInstances(void* /*GENERICTYPE*/ subsystems) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstances", 1);
			return __bnm__method__(subsystems);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveDeprecatedSubsystem(BNM::IL2CPP::Il2CppObject* subsystem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDeprecatedSubsystem", 1);
			return __bnm__method__(subsystem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSubsystemDescriptors(void* /*GENERICTYPE*/ descriptors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubsystemDescriptors", 1);
			return __bnm__method__(descriptors);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSubsystems(void* /*GENERICTYPE*/ subsystems) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubsystems", 1);
			return __bnm__method__(subsystems);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddSubsystemSubset(void* /*GENERICTYPE*/ copyFrom, void* /*GENERICTYPE*/ copyTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSubsystemSubset", 2);
			return __bnm__method__(copyFrom, copyTo);
		}
		/* @brief Orig Type: UnityEngine.IntegratedSubsystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetIntegratedSubsystemByPtr(BNM::Types::nuint ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntegratedSubsystemByPtr", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveIntegratedSubsystemByPtr(BNM::Types::nuint ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveIntegratedSubsystemByPtr", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RemoveStandaloneSubsystem(BNM::IL2CPP::Il2CppObject* subsystem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStandaloneSubsystem", 1);
			return __bnm__method__(subsystem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReloadSubsystemsStarted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadSubsystemsStarted", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReloadSubsystemsCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReloadSubsystemsCompleted", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeIntegratedSubsystem(BNM::Types::nuint ptr, BNM::IL2CPP::Il2CppObject* subsystem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeIntegratedSubsystem", 2);
			return __bnm__method__(ptr, subsystem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearSubsystems() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSubsystems", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StaticConstructScriptingClassMap() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SubsystemManager::StaticConstructScriptingClassMap");
			return (T)__bnm__method__();
		}
		
	};
}
