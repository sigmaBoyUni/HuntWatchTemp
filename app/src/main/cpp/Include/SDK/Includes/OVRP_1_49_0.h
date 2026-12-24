#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_49_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_49_0", BNM::Image("Oculus.VR.dll"));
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OVRP_ANCHOR_NAME_SIZE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRP_ANCHOR_NAME_SIZE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OVRP_ANCHOR_NAME_SIZE(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OVRP_ANCHOR_NAME_SIZE");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetClientColorDesc(int colorSpace) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_SetClientColorDesc");
			return (T)__bnm__method__(colorSpace);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetHmdColorDesc(int colorSpace) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_GetHmdColorDesc");
			return (T)__bnm__method__(colorSpace);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_EncodeMrcFrameWithPoseTime(BNM::Types::nuint rawBuffer, BNM::Types::nuint audioDataPtr, int audioDataLen, int audioChannels, double timestamp, double poseTime, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, int, double, double, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_EncodeMrcFrameWithPoseTime");
			return (T)__bnm__method__(rawBuffer, audioDataPtr, audioDataLen, audioChannels, timestamp, poseTime, outSyncId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_EncodeMrcFrameDualTexturesWithPoseTime(BNM::Types::nuint backgroundTextureHandle, BNM::Types::nuint foregroundTextureHandle, BNM::Types::nuint audioData, int audioDataLen, int audioChannels, double timestamp, double poseTime, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, int, int, double, double, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_EncodeMrcFrameDualTexturesWithPoseTime");
			return (T)__bnm__method__(backgroundTextureHandle, foregroundTextureHandle, audioData, audioDataLen, audioChannels, timestamp, poseTime, outSyncId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetHeadsetControllerPose(BNM::IL2CPP::Il2CppObject* headsetPose, BNM::IL2CPP::Il2CppObject* leftControllerPose, BNM::IL2CPP::Il2CppObject* rightControllerPose) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_SetHeadsetControllerPose");
			return (T)__bnm__method__(headsetPose, leftControllerPose, rightControllerPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_EnumerateCameraAnchorHandles(BNM::IL2CPP::Il2CppObject* anchorCount, BNM::IL2CPP::Il2CppObject* CameraAnchorHandle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_EnumerateCameraAnchorHandles");
			return (T)__bnm__method__(anchorCount, CameraAnchorHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCurrentCameraAnchorHandle(BNM::IL2CPP::Il2CppObject* anchorHandle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCurrentCameraAnchorHandle");
			return (T)__bnm__method__(anchorHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCameraAnchorName(BNM::Types::nuint anchorHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cameraName) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCameraAnchorName");
			return (T)__bnm__method__(anchorHandle, cameraName);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCameraAnchorHandle(BNM::Types::nuint anchorName, BNM::IL2CPP::Il2CppObject* anchorHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCameraAnchorHandle");
			return (T)__bnm__method__(anchorName, anchorHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCameraAnchorType(BNM::Types::nuint anchorHandle, int anchorType) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCameraAnchorType");
			return (T)__bnm__method__(anchorHandle, anchorType);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_CreateCustomCameraAnchor(BNM::Types::nuint anchorName, BNM::IL2CPP::Il2CppObject* anchorHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_CreateCustomCameraAnchor");
			return (T)__bnm__method__(anchorName, anchorHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_DestroyCustomCameraAnchor(BNM::Types::nuint anchorHandle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_DestroyCustomCameraAnchor");
			return (T)__bnm__method__(anchorHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCustomCameraAnchorPose(BNM::Types::nuint anchorHandle, BNM::IL2CPP::Il2CppObject* pose) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCustomCameraAnchorPose");
			return (T)__bnm__method__(anchorHandle, pose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetCustomCameraAnchorPose(BNM::Types::nuint anchorHandle, BNM::IL2CPP::Il2CppObject* pose) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_SetCustomCameraAnchorPose");
			return (T)__bnm__method__(anchorHandle, pose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetCameraMinMaxDistance(BNM::Types::nuint anchorHandle, BNM::IL2CPP::Il2CppObject* minDistance, BNM::IL2CPP::Il2CppObject* maxDistance) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_GetCameraMinMaxDistance");
			return (T)__bnm__method__(anchorHandle, minDistance, maxDistance);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetCameraMinMaxDistance(BNM::Types::nuint anchorHandle, double minDistance, double maxDistance) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, double, double))BNM::GetExternMethod("::OVRP_1_49_0::ovrp_Media_SetCameraMinMaxDistance");
			return (T)__bnm__method__(anchorHandle, minDistance, maxDistance);
		}
		
	};
}
