#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRExternalComposition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRExternalComposition", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T previousMainCameraObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousMainCameraObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_previousMainCameraObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("previousMainCameraObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T foregroundCameraGameObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("foregroundCameraGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_foregroundCameraGameObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("foregroundCameraGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T foregroundCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("foregroundCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set_foregroundCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("foregroundCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T backgroundCameraGameObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backgroundCameraGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_backgroundCameraGameObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("backgroundCameraGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T backgroundCamera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backgroundCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set_backgroundCamera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("backgroundCamera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T skipFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_skipFrame(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T fpsThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fpsThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_fpsThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fpsThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isFrameSkipped() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFrameSkipped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isFrameSkipped(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFrameSkipped");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T renderCombinedFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderCombinedFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_renderCombinedFrame(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("renderCombinedFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioListener */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioListener() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioListener");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioListener */
		void set_audioListener(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioListener");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMRAudioFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMRAudioFilter */
		void set_audioFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T mrcRenderTextureArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mrcRenderTextureArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RenderTexture[] */
		void set_mrcRenderTextureArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("mrcRenderTextureArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T frameIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_frameIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("frameIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastMrcEncodeFrameSyncId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastMrcEncodeFrameSyncId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastMrcEncodeFrameSyncId(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastMrcEncodeFrameSyncId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RenderTexture[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T mrcForegroundRenderTextureArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mrcForegroundRenderTextureArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RenderTexture[] */
		void set_mrcForegroundRenderTextureArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("mrcForegroundRenderTextureArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T cameraPoseTimeArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraPoseTimeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double[] */
		void set_cameraPoseTimeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cameraPoseTimeArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T cachedAudioDataArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedAudioDataArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_cachedAudioDataArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cachedAudioDataArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioDataLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioDataLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_audioDataLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioDataLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T cachedAudioData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedAudioData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Single> */
		void set_cachedAudioData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedAudioData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cachedChannels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cachedChannels(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cachedChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRManager/CompositionMethod */
		template <typename T = int> T CompositionMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompositionMethod", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshCameraObjects(BNM::IL2CPP::Il2CppObject* parentObject, BNM::IL2CPP::Il2CppObject* mainCamera, BNM::IL2CPP::Il2CppObject* configuration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshCameraObjects", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentObject, mainCamera, configuration);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RefreshAudioFilter(BNM::IL2CPP::Il2CppObject* mainCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshAudioFilter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mainCamera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CastMrcFrame(int castTextureIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CastMrcFrame", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](castTextureIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCameraTargetTexture(int drawTextureIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCameraTargetTexture", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](drawTextureIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* gameObject, BNM::IL2CPP::Il2CppObject* mainCamera, BNM::IL2CPP::Il2CppObject* configuration, int trackingOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject, mainCamera, configuration, trackingOrigin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CleanupAudioFilter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupAudioFilter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CacheAudioData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheAudioData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAndResetAudioData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* audioData, BNM::IL2CPP::Il2CppObject** audioFrames, BNM::IL2CPP::Il2CppObject** channels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAndResetAudioData", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioData, audioFrames, channels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisplayRefreshRateChanged(float fromRefreshRate, float toRefreshRate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisplayRefreshRateChanged", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromRefreshRate, toRefreshRate);
		}
		
	};
}
