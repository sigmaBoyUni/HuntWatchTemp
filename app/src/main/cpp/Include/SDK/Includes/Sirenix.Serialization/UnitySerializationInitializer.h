#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class UnitySerializationInitializer

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "UnitySerializationInitializer", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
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
			/* @brief Orig Type: UnityEngine.RuntimePlatform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T $CurrentPlatform$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentPlatform$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RuntimePlatform */
			static void set_$CurrentPlatform$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CurrentPlatform$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_Initialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Initialized", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.RuntimePlatform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentPlatform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentPlatform", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_CurrentPlatform(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentPlatform", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeRuntime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeRuntime", 0);
				return __bnm__method__();
			}
			
		};
	}
}
