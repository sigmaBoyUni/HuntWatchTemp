#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class FingerFeatureStateProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "FingerFeatureStateProvider", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.FingerFeatureStateProvider/FingerStateThresholds> */
				template <typename T = void* /*GENERICTYPE*/> T _fingerStateThresholds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerStateThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.FingerFeatureStateProvider/FingerStateThresholds> */
				void set__fingerStateThresholds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_fingerStateThresholds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disableProactiveEvaluation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableProactiveEvaluation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disableProactiveEvaluation(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disableProactiveEvaluation");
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
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FingerFeatureStateDictionary */
				void set__state(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<System.Single> */
				void set__timeProvider(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T $DefaultFingerShapes$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DefaultFingerShapes$");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				static void set_$DefaultFingerShapes$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$DefaultFingerShapes$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerShapes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				void set__fingerShapes(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _handJointPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handJointPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ReadOnlyHandJointPoses */
				void set__handJointPoses(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handJointPoses");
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
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultFingerShapes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultFingerShapes", 0);
					return __bnm__method__();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadStateThresholds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadStateThresholds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandDataAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandDataAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCurrentState(int finger, int fingerFeature, BNM::IL2CPP::Il2CppObject** currentState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature, currentState);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetCurrentFingerFeatureState(int finger, int fingerFeature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentFingerFeatureState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T GetFeatureValue(int finger, int fingerFeature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, fingerFeature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDataValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDataValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.FingerShapes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueProvider(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsStateActive(int finger, int feature, int mode, BNM::Structures::Mono::String* stateId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger, feature, mode, stateId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFingerFeatureStateProvider(BNM::IL2CPP::Il2CppObject* hand, void* /*GENERICTYPE*/ fingerStateThresholds, BNM::IL2CPP::Il2CppObject* fingerShapes, bool disableProactiveEvaluation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFingerFeatureStateProvider", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, fingerStateThresholds, fingerShapes, disableProactiveEvaluation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectFingerStateThresholds(void* /*GENERICTYPE*/ fingerStateThresholds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFingerStateThresholds", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerStateThresholds);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectFingerShapes(BNM::IL2CPP::Il2CppObject* fingerShapes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFingerShapes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerShapes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDisableProactiveEvaluation(bool disableProactiveEvaluation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDisableProactiveEvaluation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disableProactiveEvaluation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
				}
				
			};
		}
	}
}
