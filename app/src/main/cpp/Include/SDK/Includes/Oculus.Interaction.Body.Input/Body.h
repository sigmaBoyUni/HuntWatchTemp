#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class Body : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "Body", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _trackingSpace() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_trackingSpace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set__trackingSpace(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_trackingSpace");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenBodyUpdated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenBodyUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action */
					void set_WhenBodyUpdated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenBodyUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.BodyJointsCache */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointPosesCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointPosesCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.Input.BodyJointsCache */
					void set__jointPosesCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointPosesCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsConnected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsHighConfidence() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHighConfidence", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Scale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkeletonMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsTrackedDataValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTrackedDataValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T add_WhenBodyUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenBodyUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T remove_WhenBodyUpdated(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenBodyUpdated", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPose(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseLocal(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseLocal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetJointPoseFromRoot(int bodyJointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointPoseFromRoot", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyJointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeJointPosesCache() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeJointPosesCache", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckJointPosesCacheUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckJointPosesCacheUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MarkInputDataRequiresUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkInputDataRequiresUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
