#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Samples {
				class BodyPoseSwitcher : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Samples", "BodyPoseSwitcher", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
					}
					
					/* @brief Orig Type: System.Action */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenBodyPoseUpdated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenBodyPoseUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action */
					void set_WhenBodyPoseUpdated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenBodyPoseUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: Oculus.Interaction.Body.Samples.BodyPoseSwitcher/PoseSource */
					template <typename T = int> T _source() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_source");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Samples.BodyPoseSwitcher/PoseSource */
					void set__source(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_source");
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
					template <typename T = void> T add_WhenBodyPoseUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenBodyPoseUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_WhenBodyPoseUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenBodyPoseUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkeletonMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseFromRoot(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseFromRoot", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseLocal(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseLocal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Samples.BodyPoseSwitcher/PoseSource */
					template <typename T = int> T get_Source() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Source", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Source(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Source", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UsePoseA() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsePoseA", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UsePoseB() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsePoseB", 0);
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
					template <typename T = void> T OnPoseUpdated(int source) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPoseUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnableb__21_0() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__21_0", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnableb__21_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnEnable>b__21_1", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisableb__22_0() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnDisable>b__22_0", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisableb__22_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnDisable>b__22_1", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
