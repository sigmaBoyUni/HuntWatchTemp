#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_44_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_44_0", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set_version(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetHandTrackingEnabled(int handTrackingEnabled) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetHandTrackingEnabled");
			return (T)__bnm__method__(handTrackingEnabled);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetHandState(int stepId, int hand, BNM::IL2CPP::Il2CppObject** handState) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetHandState");
			return (T)__bnm__method__(stepId, hand, handState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSkeleton(int skeletonType, BNM::IL2CPP::Il2CppObject** skeleton) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetSkeleton");
			return (T)__bnm__method__(skeletonType, skeleton);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetMesh(int meshType, BNM::Types::nuint meshPtr) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetMesh");
			return (T)__bnm__method__(meshType, meshPtr);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_OverrideExternalCameraFov(int cameraId, int useOverriddenFov, BNM::IL2CPP::Il2CppObject* fov) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_OverrideExternalCameraFov");
			return (T)__bnm__method__(cameraId, useOverriddenFov, fov);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetUseOverriddenExternalCameraFov(int cameraId, int* useOverriddenFov) {
			static auto __bnm__method__ = (T(*)(int, int*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetUseOverriddenExternalCameraFov");
			return (T)__bnm__method__(cameraId, useOverriddenFov);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_OverrideExternalCameraStaticPose(int cameraId, int useOverriddenPose, BNM::IL2CPP::Il2CppObject* poseInStageOrigin) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_OverrideExternalCameraStaticPose");
			return (T)__bnm__method__(cameraId, useOverriddenPose, poseInStageOrigin);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetUseOverriddenExternalCameraStaticPose(int cameraId, int* useOverriddenStaticPose) {
			static auto __bnm__method__ = (T(*)(int, int*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetUseOverriddenExternalCameraStaticPose");
			return (T)__bnm__method__(cameraId, useOverriddenStaticPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_ResetDefaultExternalCamera() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_44_0::ovrp_ResetDefaultExternalCamera");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetDefaultExternalCamera(BNM::Structures::Mono::String* cameraName, BNM::IL2CPP::Il2CppObject* cameraIntrinsics, BNM::IL2CPP::Il2CppObject* cameraExtrinsics) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_SetDefaultExternalCamera");
			return (T)__bnm__method__(cameraName, cameraIntrinsics, cameraExtrinsics);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLocalTrackingSpaceRecenterCount(BNM::IL2CPP::Il2CppObject* recenterCount) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_44_0::ovrp_GetLocalTrackingSpaceRecenterCount");
			return (T)__bnm__method__(recenterCount);
		}
		
	};
}
