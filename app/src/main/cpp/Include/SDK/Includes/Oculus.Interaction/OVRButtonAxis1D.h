#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class OVRButtonAxis1D : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "OVRButtonAxis1D", BNM::Image("Oculus.Interaction.OVR.dll"));
			}
			
			/* @brief Orig Type: OVRInput/Controller */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _controller() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controller");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/Controller */
			void set__controller(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_controller");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRInput/Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _near() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_near");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/Button */
			void set__near(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_near");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRInput/Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _touch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_touch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/Button */
			void set__touch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_touch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRInput/Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _button() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_button");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/Button */
			void set__button(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_button");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _nearValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nearValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__nearValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_nearValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _touchValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_touchValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__touchValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_touchValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _buttonValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buttonValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__buttonValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_buttonValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ProgressCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _curve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ProgressCurve */
			void set__curve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_curve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _baseValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__baseValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_baseValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__value(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _currentTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__currentTarget(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_currentTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_NearValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NearValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NearValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NearValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_TouchValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TouchValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TouchValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TouchValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ButtonValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ButtonValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ButtonValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ButtonValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Target() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Target", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllOVRButtonAxis1D(int controller, int near, int touch, int button) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRButtonAxis1D", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller, near, touch, button);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCurve(BNM::IL2CPP::Il2CppObject* progressCurve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCurve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressCurve);
			}
			
		};
	}
}
