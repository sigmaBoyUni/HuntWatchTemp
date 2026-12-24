#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRComposition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRComposition", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cameraInTrackingSpace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraInTrackingSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cameraInTrackingSpace(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cameraInTrackingSpace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_cameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T usingLastAttachedNodePose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usingLastAttachedNodePose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_usingLastAttachedNodePose(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usingLastAttachedNodePose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lastAttachedNodePose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastAttachedNodePose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPose */
		void set_lastAttachedNodePose(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastAttachedNodePose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRManager/CompositionMethod */
		template <typename T = int> T CompositionMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositionMethod", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* gameObject, BNM::IL2CPP::Il2CppObject* mainCamera, BNM::IL2CPP::Il2CppObject* configuration, int trackingOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject, mainCamera, configuration, trackingOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecenterPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecenterPose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshCameraRig(BNM::IL2CPP::Il2CppObject* parentObject, BNM::IL2CPP::Il2CppObject* mainCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshCameraRig", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentObject, mainCamera);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCameraWorldSpacePose(BNM::IL2CPP::Il2CppObject* extrinsics, BNM::IL2CPP::Il2CppObject* mainCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCameraWorldSpacePose", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extrinsics, mainCamera);
		}
		/* @brief Orig Type: OVRPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCameraTrackingSpacePose(BNM::IL2CPP::Il2CppObject* extrinsics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCameraTrackingSpacePose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extrinsics);
		}
		
	};
}
