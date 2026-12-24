#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Axis1DSwitch : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Axis1DSwitch", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _activeState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__activeState(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IActiveState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IActiveState */
			void set_ActiveState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _axisWhenActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axisWhenActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__axisWhenActive(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_axisWhenActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _axisWhenInactive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axisWhenInactive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__axisWhenInactive(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_axisWhenInactive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AxisWhenActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AxisWhenActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
			void set_AxisWhenActive(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AxisWhenActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AxisWhenInactive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AxisWhenInactive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
			void set_AxisWhenInactive(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("AxisWhenInactive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllAxis1DSwitch(BNM::IL2CPP::Il2CppObject* activeState, BNM::IL2CPP::Il2CppObject* axisWhenActive, BNM::IL2CPP::Il2CppObject* axisWhenInactive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllAxis1DSwitch", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState, axisWhenActive, axisWhenInactive);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAxisWhenActive(BNM::IL2CPP::Il2CppObject* axisWhenActive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAxisWhenActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axisWhenActive);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAxisWhenInactive(BNM::IL2CPP::Il2CppObject* axisWhenInactive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAxisWhenInactive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axisWhenInactive);
			}
			
		};
	}
}
