#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class BodyPoseComparerActiveState : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "BodyPoseComparerActiveState", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _poseA() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_poseA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__poseA(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_poseA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T PoseA() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PoseA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					void set_PoseA(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PoseA");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _poseB() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_poseB");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__poseB(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_poseB");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T PoseB() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PoseB");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					void set_PoseB(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PoseB");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/JointComparerConfig> */
					template <typename T = void* /*GENERICTYPE*/> T _configs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_configs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/JointComparerConfig> */
					void set__configs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_configs");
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
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/JointComparerConfig,Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/BodyPoseComparerFeatureState> */
					template <typename T = void* /*GENERICTYPE*/> T _featureStates() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_featureStates");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/JointComparerConfig,Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/BodyPoseComparerFeatureState> */
					void set__featureStates(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_featureStates");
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
					template <typename T = bool> T _isActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__isActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _internalActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__internalActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_internalActive");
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
					template <typename T = float> T get_MinTimeInState() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinTimeInState", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_MinTimeInState(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinTimeInState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/JointComparerConfig,Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState/BodyPoseComparerFeatureState> */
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
					template <typename T = bool> T get_Active() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointDelta(int joint, BNM::IL2CPP::Il2CppObject** delta) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointDelta", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, delta);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllBodyPoseComparerActiveState(BNM::IL2CPP::Il2CppObject* poseA, BNM::IL2CPP::Il2CppObject* poseB, void* /*GENERICTYPE*/ configs) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBodyPoseComparerActiveState", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseA, poseB, configs);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectPoseA(BNM::IL2CPP::Il2CppObject* poseA) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPoseA", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseA);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectPoseB(BNM::IL2CPP::Il2CppObject* poseB) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPoseB", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](poseB);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectJoints(void* /*GENERICTYPE*/ configs) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJoints", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configs);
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
}
