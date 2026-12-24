#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRCompositor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRCompositor", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRCompositor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRCompositor */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTrackingSpace(int eOrigin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTrackingSpace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin);
			}
			/* @brief Orig Type: OVR.OpenVR.ETrackingUniverseOrigin */
			template <typename T = int> T GetTrackingSpace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingSpace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T WaitGetPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pRenderPoseArray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pGamePoseArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitGetPoses", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pRenderPoseArray, pGamePoseArray);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T GetLastPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pRenderPoseArray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pGamePoseArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastPoses", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pRenderPoseArray, pGamePoseArray);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T GetLastPoseForTrackedDeviceIndex(BNM::Types::uint unDeviceIndex, BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pOutputGamePose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastPoseForTrackedDeviceIndex", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pOutputPose, pOutputGamePose);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T Submit(int eEye, BNM::IL2CPP::Il2CppObject* pTexture, BNM::IL2CPP::Il2CppObject* pBounds, int nSubmitFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Submit", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pTexture, pBounds, nSubmitFlags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearLastSubmittedFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearLastSubmittedFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostPresentHandoff() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostPresentHandoff", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetFrameTiming(BNM::IL2CPP::Il2CppObject* pTiming, BNM::Types::uint unFramesAgo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrameTiming", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTiming, unFramesAgo);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetFrameTimings(BNM::IL2CPP::Il2CppObject* pTiming, BNM::Types::uint nFrames) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrameTimings", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTiming, nFrames);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFrameTimeRemaining() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFrameTimeRemaining", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetCumulativeStats(BNM::IL2CPP::Il2CppObject* pStats, BNM::Types::uint nStatsSizeInBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCumulativeStats", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pStats, nStatsSizeInBytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FadeToColor(float fSeconds, float fRed, float fGreen, float fBlue, float fAlpha, bool bBackground) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeToColor", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fSeconds, fRed, fGreen, fBlue, fAlpha, bBackground);
			}
			/* @brief Orig Type: OVR.OpenVR.HmdColor_t */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentFadeColor(bool bBackground) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentFadeColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bBackground);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FadeGrid(float fSeconds, bool bFadeIn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeGrid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fSeconds, bFadeIn);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetCurrentGridAlpha() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentGridAlpha", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T SetSkyboxOverride(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pTextures) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSkyboxOverride", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTextures);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSkyboxOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSkyboxOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompositorBringToFront() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositorBringToFront", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompositorGoToBack() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositorGoToBack", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompositorQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositorQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsFullscreen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFullscreen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetCurrentSceneFocusProcess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentSceneFocusProcess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetLastFrameRenderer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastFrameRenderer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanRenderScene() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanRenderScene", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ShowMirrorWindow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowMirrorWindow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HideMirrorWindow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideMirrorWindow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMirrorWindowVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMirrorWindowVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompositorDumpImages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositorDumpImages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldAppRenderWithLowResources() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldAppRenderWithLowResources", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceInterleavedReprojectionOn(bool bOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceInterleavedReprojectionOn", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceReconnectProcess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceReconnectProcess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SuspendRendering(bool bSuspend) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuspendRendering", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bSuspend);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T GetMirrorTextureD3D11(int eEye, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMirrorTextureD3D11", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pD3D11DeviceOrResource, ppD3D11ShaderResourceView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseMirrorTextureD3D11(BNM::Types::nuint pD3D11ShaderResourceView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseMirrorTextureD3D11", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pD3D11ShaderResourceView);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T GetMirrorTextureGL(int eEye, BNM::IL2CPP::Il2CppObject* pglTextureId, BNM::Types::nuint pglSharedTextureHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMirrorTextureGL", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pglTextureId, pglSharedTextureHandle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReleaseSharedGLTexture(BNM::Types::uint glTextureId, BNM::Types::nuint glSharedTextureHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseSharedGLTexture", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glTextureId, glSharedTextureHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LockGLSharedTextureForAccess(BNM::Types::nuint glSharedTextureHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockGLSharedTextureForAccess", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glSharedTextureHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnlockGLSharedTextureForAccess(BNM::Types::nuint glSharedTextureHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockGLSharedTextureForAccess", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](glSharedTextureHandle);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetVulkanInstanceExtensionsRequired(BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVulkanInstanceExtensionsRequired", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchValue, unBufferSize);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetVulkanDeviceExtensionsRequired(BNM::Types::nuint pPhysicalDevice, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVulkanDeviceExtensionsRequired", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pPhysicalDevice, pchValue, unBufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetExplicitTimingMode(int eTimingMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExplicitTimingMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTimingMode);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
			template <typename T = int> T SubmitExplicitTimingData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitExplicitTimingData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
