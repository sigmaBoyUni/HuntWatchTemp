#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace PoseDetection {
				class BodyPoseComparerActiveStateDebugVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.PoseDetection", "BodyPoseComparerActiveStateDebugVisual", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _bodyPoseComparer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bodyPoseComparer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.Body.PoseDetection.BodyPoseComparerActiveState */
					void set__bodyPoseComparer(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_bodyPoseComparer");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _root() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_root");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set__root(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_root");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _radius() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__radius(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Radius() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Radius(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawJointSpheres() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawJointSpheres", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectAllBodyPoseComparerActiveStateDebugVisual(BNM::IL2CPP::Il2CppObject* bodyPoseComparer, BNM::IL2CPP::Il2CppObject* bodyPose, BNM::IL2CPP::Il2CppObject* root) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllBodyPoseComparerActiveStateDebugVisual", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyPoseComparer, bodyPose, root);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectRootTransform(BNM::IL2CPP::Il2CppObject* root) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRootTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InjectBodyPoseComparer(BNM::IL2CPP::Il2CppObject* bodyPoseComparer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBodyPoseComparer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bodyPoseComparer);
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
