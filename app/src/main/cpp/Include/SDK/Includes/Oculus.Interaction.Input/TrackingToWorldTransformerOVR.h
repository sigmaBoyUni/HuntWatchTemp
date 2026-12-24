#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class TrackingToWorldTransformerOVR : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "TrackingToWorldTransformerOVR", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _cameraRigRef() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__cameraRigRef(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_cameraRigRef");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CameraRigRef$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CameraRigRef$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				void set_$CameraRigRef$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CameraRigRef$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IOVRCameraRigRef */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CameraRigRef() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraRigRef", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CameraRigRef(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CameraRigRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToWorldPose(BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWorldPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ToTrackingPose(BNM::IL2CPP::Il2CppObject* worldPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTrackingPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPose);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T get_WorldToTrackingWristJointFixup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorldToTrackingWristJointFixup", 0);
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
				template <typename T = void> T InjectAllTrackingToWorldTransformerOVR(BNM::IL2CPP::Il2CppObject* cameraRigRef) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTrackingToWorldTransformerOVR", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraRigRef);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCameraRigRef(BNM::IL2CPP::Il2CppObject* cameraRigRef) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCameraRigRef", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraRigRef);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Oculus_Interaction_Input_ITrackingToWorldTransformer_ToTrackingPose(BNM::IL2CPP::Il2CppObject* worldPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Input.ITrackingToWorldTransformer.ToTrackingPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPose);
				}
				
			};
		}
	}
}
