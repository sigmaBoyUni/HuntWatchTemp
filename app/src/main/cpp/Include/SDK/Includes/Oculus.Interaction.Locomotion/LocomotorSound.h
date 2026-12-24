#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotorSound : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotorSound", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.PlayerLocomotor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _locomotor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locomotor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.PlayerLocomotor */
				void set__locomotor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_locomotor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _translationSound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_translationSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				void set__translationSound(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_translationSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _translationDeniedSound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_translationDeniedSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				void set__translationDeniedSound(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_translationDeniedSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _snapTurnSound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapTurnSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.AdjustableAudio */
				void set__snapTurnSound(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_snapTurnSound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _translationCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_translationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__translationCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_translationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rotationCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__rotationCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rotationCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _pitchVariance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pitchVariance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__pitchVariance(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_pitchVariance");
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleLocomotionEvent(BNM::IL2CPP::Il2CppObject* locomotionEvent, BNM::IL2CPP::Il2CppObject* delta) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLocomotionEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionEvent, delta);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PlayTranslationSound(float translationDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayTranslationSound", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](translationDistance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PlayDenialSound(float translationDistance) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayDenialSound", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](translationDistance);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PlayRotationSound(float rotationLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayRotationSound", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotationLength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotorSound(BNM::IL2CPP::Il2CppObject* locomotor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotorSound", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPlayerLocomotor(BNM::IL2CPP::Il2CppObject* locomotor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPlayerLocomotor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotor);
				}
				
			};
		}
	}
}
