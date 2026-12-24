#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						class TweenableVariableBase$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables", "TweenableVariableBase`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> static T k_NearlyOne() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_NearlyOne");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Single */
							static void set_k_NearlyOne(float value) {
								static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_NearlyOne");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.AnimationCurve */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AnimationCurve() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.AnimationCurve */
							void set_m_AnimationCurve(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AnimationCurve");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T m_Target() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Target");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: T */
							void set_m_Target(void* value) {
								static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Target");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T $initialValue$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$initialValue$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: T */
							void set_$initialValue$(void* value) {
								static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$initialValue$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.AnimationCurve */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_animationCurve() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animationCurve", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_animationCurve(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_animationCurve", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T get_target() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_target(void* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_target", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T get_initialValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_initialValue(void* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialValue", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T HandleTween(float tweenTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tweenTarget);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ExecuteTween(void* startValue, void* targetValue, float tweenAmount, bool useCurve) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteTween", 4);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue, tweenAmount, useCurve);
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T StartAutoTween(float deltaTimeMultiplier) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAutoTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTimeMultiplier);
							}
							/* @brief Orig Type: System.Collections.IEnumerator */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T PlaySequence(void* start, void* finish, float duration, BNM::IL2CPP::Il2CppObject* onComplete) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySequence", 4);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, finish, duration, onComplete);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAnimationCurveChanged(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAnimationCurveChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnTargetChanged(void* newTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTarget);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T PreprocessTween() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessTween", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
