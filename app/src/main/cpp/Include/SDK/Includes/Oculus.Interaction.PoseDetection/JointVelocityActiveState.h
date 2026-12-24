#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class JointVelocityActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "JointVelocityActiveState", BNM::Image("Oculus.Interaction.dll"));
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
				template <typename T = BNM::UnityEngine::Object*> T _jointDeltaProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointDeltaProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__jointDeltaProvider(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_jointDeltaProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $JointDeltaProvider$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$JointDeltaProvider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
				void set_$JointDeltaProvider$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$JointDeltaProvider$");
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
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfigList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _featureConfigs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfigList */
				void set__featureConfigs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_featureConfigs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _minVelocity() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__minVelocity(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minVelocity");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thresholdWidth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thresholdWidth(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thresholdWidth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _minTimeInState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__minTimeInState(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minTimeInState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfig,Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureState> */
				template <typename T = void* /*GENERICTYPE*/> T _featureStates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfig,Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureState> */
				void set__featureStates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_featureStates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointDeltaConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointDeltaConfig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointDeltaConfig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointDeltaConfig */
				void set__jointDeltaConfig(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointDeltaConfig");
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lastStateUpdateFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStateUpdateFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastStateUpdateFrame(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastStateUpdateFrame");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastStateChangeTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastStateChangeTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastStateChangeTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastStateChangeTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastUpdateTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastUpdateTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastUpdateTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastUpdateTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _internalState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__internalState(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_internalState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _activeState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__activeState(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_activeState");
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
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.IJointDeltaProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_JointDeltaProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointDeltaProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_JointDeltaProvider(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_JointDeltaProvider", 1);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_FeatureConfigs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureConfigs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureConfig,Oculus.Interaction.PoseDetection.JointVelocityActiveState/JointVelocityFeatureState> */
				template <typename T = void* /*GENERICTYPE*/> T get_FeatureStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FeatureStates", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckAllJointVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAllJointVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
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
				template <typename T = void> T UpdateActiveState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateActiveState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetWorldTargetVector(BNM::IL2CPP::Il2CppObject* rootPose, BNM::IL2CPP::Il2CppObject* config) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldTargetVector", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootPose, config);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetWorldAxisVector(int axis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldAxisVector", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetHandAxisVector(int axis, BNM::IL2CPP::Il2CppObject* rootPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandAxisVector", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, rootPose);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetHeadAxisVector(int axis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeadAxisVector", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllJointVelocityActiveState(BNM::IL2CPP::Il2CppObject* featureConfigs, BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* jointDeltaProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllJointVelocityActiveState", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureConfigs, hand, jointDeltaProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectFeatureConfigList(BNM::IL2CPP::Il2CppObject* featureConfigs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectFeatureConfigList", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureConfigs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointDeltaProvider(BNM::IL2CPP::Il2CppObject* jointDeltaProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointDeltaProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointDeltaProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHmd(BNM::IL2CPP::Il2CppObject* hmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hmd);
				}
				
			};
		}
	}
}
