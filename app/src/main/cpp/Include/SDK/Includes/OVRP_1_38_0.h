#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_38_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_38_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetTrackingTransformRelativePose(BNM::IL2CPP::Il2CppObject* trackingTransformRelativePose, int trackingOrigin) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_GetTrackingTransformRelativePose");
			return (T)__bnm__method__(trackingTransformRelativePose, trackingOrigin);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_Initialize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_Initialize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_Shutdown() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_Shutdown");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetInitialized(int* initialized) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetInitialized");
			return (T)__bnm__method__(initialized);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_Update() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_Update");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetMrcActivationMode(int* activationMode) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetMrcActivationMode");
			return (T)__bnm__method__(activationMode);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetMrcActivationMode(int activationMode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SetMrcActivationMode");
			return (T)__bnm__method__(activationMode);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_IsMrcEnabled(int* mrcEnabled) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_IsMrcEnabled");
			return (T)__bnm__method__(mrcEnabled);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_IsMrcActivated(int* mrcActivated) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_IsMrcActivated");
			return (T)__bnm__method__(mrcActivated);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_UseMrcDebugCamera(int* useMrcDebugCamera) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_UseMrcDebugCamera");
			return (T)__bnm__method__(useMrcDebugCamera);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetMrcInputVideoBufferType(int inputVideoBufferType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SetMrcInputVideoBufferType");
			return (T)__bnm__method__(inputVideoBufferType);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetMrcInputVideoBufferType(int inputVideoBufferType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetMrcInputVideoBufferType");
			return (T)__bnm__method__(inputVideoBufferType);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetMrcFrameSize(int frameWidth, int frameHeight) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SetMrcFrameSize");
			return (T)__bnm__method__(frameWidth, frameHeight);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetMrcFrameSize(BNM::IL2CPP::Il2CppObject* frameWidth, BNM::IL2CPP::Il2CppObject* frameHeight) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetMrcFrameSize");
			return (T)__bnm__method__(frameWidth, frameHeight);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetMrcAudioSampleRate(int sampleRate) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SetMrcAudioSampleRate");
			return (T)__bnm__method__(sampleRate);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetMrcAudioSampleRate(BNM::IL2CPP::Il2CppObject* sampleRate) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetMrcAudioSampleRate");
			return (T)__bnm__method__(sampleRate);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SetMrcFrameImageFlipped(int flipped) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SetMrcFrameImageFlipped");
			return (T)__bnm__method__(flipped);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_GetMrcFrameImageFlipped(int flipped) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_GetMrcFrameImageFlipped");
			return (T)__bnm__method__(flipped);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_EncodeMrcFrame(BNM::Types::nuint rawBuffer, BNM::Types::nuint audioDataPtr, int audioDataLen, int audioChannels, double timestamp, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, int, double, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_EncodeMrcFrame");
			return (T)__bnm__method__(rawBuffer, audioDataPtr, audioDataLen, audioChannels, timestamp, outSyncId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_EncodeMrcFrameWithDualTextures(BNM::Types::nuint backgroundTextureHandle, BNM::Types::nuint foregroundTextureHandle, BNM::Types::nuint audioData, int audioDataLen, int audioChannels, double timestamp, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, int, int, double, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_EncodeMrcFrameWithDualTextures");
			return (T)__bnm__method__(backgroundTextureHandle, foregroundTextureHandle, audioData, audioDataLen, audioChannels, timestamp, outSyncId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_SyncMrcFrame(int syncId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_Media_SyncMrcFrame");
			return (T)__bnm__method__(syncId);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetDeveloperMode(int active) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_SetDeveloperMode");
			return (T)__bnm__method__(active);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNodeOrientationValid(int nodeId, int nodeOrientationValid) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_GetNodeOrientationValid");
			return (T)__bnm__method__(nodeId, nodeOrientationValid);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNodePositionValid(int nodeId, int nodePositionValid) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_38_0::ovrp_GetNodePositionValid");
			return (T)__bnm__method__(nodeId, nodePositionValid);
		}
		
	};
}
