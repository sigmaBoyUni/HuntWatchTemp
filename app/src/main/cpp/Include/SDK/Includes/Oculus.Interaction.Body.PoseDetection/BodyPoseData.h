#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class BodyPoseData : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "BodyPoseData", BNM::Image("Oculus.Interaction.dll"));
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
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Body.PoseDetection.BodyPoseData/JointData> */
					template <typename T = void* /*GENERICTYPE*/> T _jointData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Body.PoseDetection.BodyPoseData/JointData> */
					void set__jointData(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T _posesFromRoot() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_posesFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,UnityEngine.Pose> */
					void set__posesFromRoot(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_posesFromRoot");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,UnityEngine.Pose> */
					template <typename T = void* /*GENERICTYPE*/> T _localPoses() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localPoses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,UnityEngine.Pose> */
					void set__localPoses(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_localPoses");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.BodyPoseData/Mapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _mapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.BodyPoseData/Mapping */
					void set__mapping(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mapping");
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
					/* @brief Orig Type: Oculus.Interaction.Body.Input.ISkeletonMapping */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkeletonMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkeletonMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetBodyPose(BNM::IL2CPP::Il2CppObject* body) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBodyPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](body);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeSerialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeSerialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnAfterDeserialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterDeserialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Rebuild() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
