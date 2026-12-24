#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Media : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Media", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedTexture");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		static void set_cachedTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedTexture");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Shutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Shutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Media/MrcActivationMode */
		template <typename T = int> static T GetMrcActivationMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMrcActivationMode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcActivationMode(int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcActivationMode", 1);
			return __bnm__method__(mode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetPlatformInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlatformInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Media/PlatformCameraMode */
		template <typename T = int> static T GetPlatformCameraMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlatformCameraMode", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetPlatformCameraMode(int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlatformCameraMode", 1);
			return __bnm__method__(mode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMrcEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMrcEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMrcActivated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMrcActivated", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UseMrcDebugCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseMrcDebugCamera", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcInputVideoBufferType(int videoBufferType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcInputVideoBufferType", 1);
			return __bnm__method__(videoBufferType);
		}
		/* @brief Orig Type: OVRPlugin/Media/InputVideoBufferType */
		template <typename T = int> static T GetMrcInputVideoBufferType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMrcInputVideoBufferType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcFrameSize(int frameWidth, int frameHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcFrameSize", 2);
			return __bnm__method__(frameWidth, frameHeight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetMrcFrameSize(BNM::IL2CPP::Il2CppObject** frameWidth, BNM::IL2CPP::Il2CppObject** frameHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMrcFrameSize", 2);
			return __bnm__method__(frameWidth, frameHeight);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcAudioSampleRate(int sampleRate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcAudioSampleRate", 1);
			return __bnm__method__(sampleRate);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMrcAudioSampleRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMrcAudioSampleRate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcFrameImageFlipped(bool imageFlipped) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcFrameImageFlipped", 1);
			return __bnm__method__(imageFlipped);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMrcFrameImageFlipped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMrcFrameImageFlipped", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EncodeMrcFrame(BNM::Types::nuint textureHandle, BNM::Types::nuint fgTextureHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioData, int audioFrames, int audioChannels, double timestamp, double poseTime, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeMrcFrame", 8);
			return __bnm__method__(textureHandle, fgTextureHandle, audioData, audioFrames, audioChannels, timestamp, poseTime, outSyncId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EncodeMrcFrame_1(BNM::IL2CPP::Il2CppObject* frame, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioData, int audioFrames, int audioChannels, double timestamp, double poseTime, BNM::IL2CPP::Il2CppObject* outSyncId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeMrcFrame", 7);
			return __bnm__method__(frame, audioData, audioFrames, audioChannels, timestamp, poseTime, outSyncId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SyncMrcFrame(int syncId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncMrcFrame", 1);
			return __bnm__method__(syncId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetAvailableQueueIndexVulkan(BNM::Types::uint queueIndexVk) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAvailableQueueIndexVulkan", 1);
			return __bnm__method__(queueIndexVk);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMrcHeadsetControllerPose(BNM::IL2CPP::Il2CppObject* headsetPose, BNM::IL2CPP::Il2CppObject* leftControllerPose, BNM::IL2CPP::Il2CppObject* rightControllerPose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMrcHeadsetControllerPose", 3);
			return __bnm__method__(headsetPose, leftControllerPose, rightControllerPose);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsCastingToRemoteClient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCastingToRemoteClient", 0);
			return __bnm__method__();
		}
		
	};
}
