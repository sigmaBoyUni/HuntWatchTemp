#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class AmbientTemperatureSensor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "AmbientTemperatureSensor", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ambientTemperature$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ambientTemperature$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			void set_$ambientTemperature$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ambientTemperature$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.AmbientTemperatureSensor */
			template <typename T = UnityEngine::InputSystem::AmbientTemperatureSensor*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.AmbientTemperatureSensor */
			static void set_$current$(UnityEngine::InputSystem::AmbientTemperatureSensor* value) {
				static BNM::Field<UnityEngine::InputSystem::AmbientTemperatureSensor*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.AxisControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ambientTemperature() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ambientTemperature", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ambientTemperature(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ambientTemperature", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.AmbientTemperatureSensor */
			template <typename T = UnityEngine::InputSystem::AmbientTemperatureSensor*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::AmbientTemperatureSensor* $value) {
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
