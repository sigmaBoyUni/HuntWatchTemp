#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMixedReality

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMixedReality", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T useFakeExternalCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useFakeExternalCamera");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_useFakeExternalCamera(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useFakeExternalCamera");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T fakeCameraFloorLevelPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fakeCameraFloorLevelPosition");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_fakeCameraFloorLevelPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("fakeCameraFloorLevelPosition");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T fakeCameraEyeLevelPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fakeCameraEyeLevelPosition");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		static void set_fakeCameraEyeLevelPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("fakeCameraEyeLevelPosition");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T fakeCameraRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fakeCameraRotation");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		static void set_fakeCameraRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("fakeCameraRotation");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T fakeCameraFov() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fakeCameraFov");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_fakeCameraFov(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fakeCameraFov");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T fakeCameraAspect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fakeCameraAspect");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_fakeCameraAspect(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fakeCameraAspect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRComposition */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T currentComposition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentComposition");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRComposition */
		static void set_currentComposition(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentComposition");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Update(BNM::IL2CPP::Il2CppObject* parentObject, BNM::IL2CPP::Il2CppObject* mainCamera, BNM::IL2CPP::Il2CppObject* configuration, int trackingOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 4);
			return __bnm__method__(parentObject, mainCamera, configuration, trackingOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RecenterPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecenterPose", 0);
			return __bnm__method__();
		}
		
	};
}
