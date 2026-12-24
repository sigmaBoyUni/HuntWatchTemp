#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_15_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_15_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T OVRP_EXTERNAL_CAMERA_NAME_SIZE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OVRP_EXTERNAL_CAMERA_NAME_SIZE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OVRP_EXTERNAL_CAMERA_NAME_SIZE(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OVRP_EXTERNAL_CAMERA_NAME_SIZE");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_InitializeMixedReality() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_15_0::ovrp_InitializeMixedReality");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_ShutdownMixedReality() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_15_0::ovrp_ShutdownMixedReality");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetMixedRealityInitialized() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetMixedRealityInitialized");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_UpdateExternalCamera() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_15_0::ovrp_UpdateExternalCamera");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetExternalCameraCount(BNM::IL2CPP::Il2CppObject** cameraCount) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetExternalCameraCount");
			return (T)__bnm__method__(cameraCount);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetExternalCameraName(int cameraId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cameraName) {
			static auto __bnm__method__ = (T(*)(int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetExternalCameraName");
			return (T)__bnm__method__(cameraId, cameraName);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetExternalCameraIntrinsics(int cameraId, BNM::IL2CPP::Il2CppObject** cameraIntrinsics) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetExternalCameraIntrinsics");
			return (T)__bnm__method__(cameraId, cameraIntrinsics);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetExternalCameraExtrinsics(int cameraId, BNM::IL2CPP::Il2CppObject** cameraExtrinsics) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetExternalCameraExtrinsics");
			return (T)__bnm__method__(cameraId, cameraExtrinsics);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CalculateLayerDesc(int shape, int layout, BNM::IL2CPP::Il2CppObject* textureSize, int mipLevels, int sampleCount, int format, int layerFlags, BNM::IL2CPP::Il2CppObject* layerDesc) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject*, int, int, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_CalculateLayerDesc");
			return (T)__bnm__method__(shape, layout, textureSize, mipLevels, sampleCount, format, layerFlags, layerDesc);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EnqueueSetupLayer(BNM::IL2CPP::Il2CppObject* desc, BNM::Types::nuint layerId) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_EnqueueSetupLayer");
			return (T)__bnm__method__(desc, layerId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EnqueueDestroyLayer(BNM::Types::nuint layerId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_EnqueueDestroyLayer");
			return (T)__bnm__method__(layerId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLayerTextureStageCount(int layerId, BNM::IL2CPP::Il2CppObject* layerTextureStageCount) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetLayerTextureStageCount");
			return (T)__bnm__method__(layerId, layerTextureStageCount);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLayerTexturePtr(int layerId, int stage, int eyeId, BNM::IL2CPP::Il2CppObject* textureHandle) {
			static auto __bnm__method__ = (T(*)(int, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetLayerTexturePtr");
			return (T)__bnm__method__(layerId, stage, eyeId, textureHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_EnqueueSubmitLayer(BNM::Types::uint flags, BNM::Types::nuint textureLeft, BNM::Types::nuint textureRight, int layerId, int frameIndex, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, int layerIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint, BNM::Types::nuint, int, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_EnqueueSubmitLayer");
			return (T)__bnm__method__(flags, textureLeft, textureRight, layerId, frameIndex, pose, scale, layerIndex);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNodeFrustum2(int nodeId, BNM::IL2CPP::Il2CppObject** nodeFrustum) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetNodeFrustum2");
			return (T)__bnm__method__(nodeId, nodeFrustum);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetEyeTextureArrayEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_15_0::ovrp_GetEyeTextureArrayEnabled");
			return (T)__bnm__method__();
		}
		
	};
}
