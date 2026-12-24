#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class FingerPinchValue : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "FingerPinchValue", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__hand(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IHand */
			void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
			template <typename T = int> T _finger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.HandFinger */
			void set__finger(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_finger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _changeRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_changeRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__changeRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_changeRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _curve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AnimationCurve */
			void set__curve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_curve");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _firstCall() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__firstCall(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_firstCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.HandFinger */
			template <typename T = int> T get_Finger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Finger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Finger(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Finger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ChangeRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChangeRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ChangeRate(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChangeRate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Curve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Curve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Curve(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Curve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleHandUpdated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleHandUpdated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllFingerPinchValue(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFingerPinchValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			
		};
	}
}
