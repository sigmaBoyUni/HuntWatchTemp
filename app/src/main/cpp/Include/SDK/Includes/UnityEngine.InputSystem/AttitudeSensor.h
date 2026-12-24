#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class AttitudeSensor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "AttitudeSensor", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $attitude$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$attitude$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
			void set_$attitude$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$attitude$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.AttitudeSensor */
			template <typename T = UnityEngine::InputSystem::AttitudeSensor*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.AttitudeSensor */
			static void set_$current$(UnityEngine::InputSystem::AttitudeSensor* value) {
				static BNM::Field<UnityEngine::InputSystem::AttitudeSensor*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.QuaternionControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_attitude() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_attitude", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_attitude(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_attitude", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.AttitudeSensor */
			template <typename T = UnityEngine::InputSystem::AttitudeSensor*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::AttitudeSensor* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
