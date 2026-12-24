#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class BodyPoseDebugGizmos : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "BodyPoseDebugGizmos", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Object */
					template <typename T = BNM::UnityEngine::Object*> T _bodyPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Object */
					void set__bodyPose(BNM::UnityEngine::Object* value) {
						static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_bodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T BodyPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.IBodyPose */
					void set_BodyPose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BodyPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Oculus.Interaction.Body.SkeletonDebugGizmos/VisibilityFlags */
					template <typename T = int> T GetVisibilityFlags() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVisibilityFlags", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetWorldJointPose(int jointId, BNM::IL2CPP::Il2CppObject** pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetWorldJointPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, pose);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetParentJointId(int jointId, int* parent) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetParentJointId", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parent);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllBodyJointDebugGizmos(BNM::IL2CPP::Il2CppObject* bodyPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBodyJointDebugGizmos", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyPose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectBodyPose(BNM::IL2CPP::Il2CppObject* bodyPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBodyPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyPose);
					}
					
				};
			}
		}
	}
}
