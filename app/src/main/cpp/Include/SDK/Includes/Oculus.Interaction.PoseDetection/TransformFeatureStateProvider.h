#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureStateProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureStateProvider", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hmd(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hmd$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHmd */
				void set_$Hmd$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _trackingToWorldTransformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__trackingToWorldTransformer(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_trackingToWorldTransformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrackingToWorldTransformer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrackingToWorldTransformer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_$TrackingToWorldTransformer$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrackingToWorldTransformer$");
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
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformJointData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformJointData */
				void set__jointData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureStateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _transformFeatureStateCollection() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformFeatureStateCollection");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.TransformFeatureStateCollection */
				void set__transformFeatureStateCollection(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transformFeatureStateCollection");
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
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hmd() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hmd", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hmd(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackingToWorldTransformer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackingToWorldTransformer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrackingToWorldTransformer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnRegisterConfig(BNM::IL2CPP::Il2CppObject* transformConfig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnRegisterConfig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformConfig);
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
				template <typename T = void> T HandDataAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandDataAvailable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateJointData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateJointData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateStateForHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStateForHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandDataValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandDataValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsStateActive(BNM::IL2CPP::Il2CppObject* config, int feature, int mode, BNM::Structures::Mono::String* stateId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStateActive", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, feature, mode, stateId);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetCurrentFeatureState(BNM::IL2CPP::Il2CppObject* config, int feature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentFeatureState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, feature);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCurrentState(BNM::IL2CPP::Il2CppObject* config, int transformFeature, BNM::IL2CPP::Il2CppObject** currentState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, currentState);
				}
				/* @brief Orig Type: System.Nullable`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T GetFeatureValue(BNM::IL2CPP::Il2CppObject* config, int transformFeature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetFeatureVectorAndWristPos(BNM::IL2CPP::Il2CppObject* config, int transformFeature, bool isHandVector, BNM::IL2CPP::Il2CppObject* featureVec, BNM::IL2CPP::Il2CppObject* wristPos) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeatureVectorAndWristPos", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, transformFeature, isHandVector, featureVec, wristPos);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTransformFeatureStateProvider(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* hmd, bool disableProactiveEvaluation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTransformFeatureStateProvider", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, hmd, disableProactiveEvaluation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHmd(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDisableProactiveEvaluation(bool disabled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDisableProactiveEvaluation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disabled);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T RegisterConfigb__21_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RegisterConfig>b__21_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
