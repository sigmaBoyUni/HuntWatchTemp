#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRPlugin

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPlugin", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T isSupportedPlatform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isSupportedPlatform");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_isSupportedPlatform(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isSupportedPlatform");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T wrapperVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrapperVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set_wrapperVersion(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wrapperVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set__version(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_version");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _nativeSDKVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeSDKVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set__nativeSDKVersion(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nativeSDKVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MAX_CPU_CORES() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_CPU_CORES");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_MAX_CPU_CORES(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_CPU_CORES");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlayShapeFlagShift() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OverlayShapeFlagShift");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OverlayShapeFlagShift(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OverlayShapeFlagShift");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AppPerfFrameStatsMaxCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppPerfFrameStatsMaxCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_AppPerfFrameStatsMaxCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AppPerfFrameStatsMaxCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EventDataBufferSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventDataBufferSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_EventDataBufferSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EventDataBufferSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RENDER_MODEL_NULL_KEY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RENDER_MODEL_NULL_KEY");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_RENDER_MODEL_NULL_KEY(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RENDER_MODEL_NULL_KEY");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SpaceFilterInfoIdsMaxSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpaceFilterInfoIdsMaxSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SpaceFilterInfoIdsMaxSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpaceFilterInfoIdsMaxSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SpaceFilterInfoComponentsMaxSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpaceFilterInfoComponentsMaxSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SpaceFilterInfoComponentsMaxSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpaceFilterInfoComponentsMaxSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SpatialEntityMaxQueryResultsPerEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SpatialEntityMaxQueryResultsPerEvent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SpatialEntityMaxQueryResultsPerEvent(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SpatialEntityMaxQueryResultsPerEvent");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<OVRPlugin/XrApi> */
		template <typename T = void* /*GENERICTYPE*/> static T _nativeXrApi() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeXrApi");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<OVRPlugin/XrApi> */
		static void set__nativeXrApi(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_nativeXrApi");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/GUID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _nativeAudioOutGuid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeAudioOutGuid");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/GUID */
		static void set__nativeAudioOutGuid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nativeAudioOutGuid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cachedAudioOutGuid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedAudioOutGuid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set__cachedAudioOutGuid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedAudioOutGuid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _cachedAudioOutString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedAudioOutString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__cachedAudioOutString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_cachedAudioOutString");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/GUID */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _nativeAudioInGuid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeAudioInGuid");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/GUID */
		static void set__nativeAudioInGuid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nativeAudioInGuid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cachedAudioInGuid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedAudioInGuid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		static void set__cachedAudioInGuid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedAudioInGuid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _cachedAudioInString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedAudioInString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__cachedAudioInString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_cachedAudioInString");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T perfStatWarningPrinted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perfStatWarningPrinted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_perfStatWarningPrinted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("perfStatWarningPrinted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T resetPerfStatWarningPrinted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetPerfStatWarningPrinted");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_resetPerfStatWarningPrinted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetPerfStatWarningPrinted");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRNativeBuffer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _nativeSystemDisplayFrequenciesAvailable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeSystemDisplayFrequenciesAvailable");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRNativeBuffer */
		static void set__nativeSystemDisplayFrequenciesAvailable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_nativeSystemDisplayFrequenciesAvailable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _cachedSystemDisplayFrequenciesAvailable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedSystemDisplayFrequenciesAvailable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		static void set__cachedSystemDisplayFrequenciesAvailable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_cachedSystemDisplayFrequenciesAvailable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/HandStateInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedHandState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedHandState");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/HandStateInternal */
		static void set_cachedHandState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedHandState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Skeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedSkeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedSkeleton");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Skeleton */
		static void set_cachedSkeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedSkeleton");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Skeleton2Internal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedSkeleton2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedSkeleton2");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Skeleton2Internal */
		static void set_cachedSkeleton2(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedSkeleton2");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/GetBoneSkeleton2Delegate[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Skeleton2GetBone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Skeleton2GetBone");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/GetBoneSkeleton2Delegate[] */
		static void set_Skeleton2GetBone(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Skeleton2GetBone");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/FaceStateInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedFaceState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedFaceState");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/FaceStateInternal */
		static void set_cachedFaceState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedFaceState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/EyeGazesStateInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedEyeGazesState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedEyeGazesState");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/EyeGazesStateInternal */
		static void set_cachedEyeGazesState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedEyeGazesState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T pluginName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pluginName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_pluginName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("pluginName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _versionZero() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_versionZero");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set__versionZero(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_versionZero");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_version() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_nativeSDKVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nativeSDKVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSuccess(int result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSuccess", 1);
			return __bnm__method__(result);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLogCallback2(BNM::IL2CPP::Il2CppObject* logCallback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLogCallback2", 1);
			return __bnm__method__(logCallback);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPassthroughShape(int shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPassthroughShape", 1);
			return __bnm__method__(shape);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPositionValid(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPositionValid", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsOrientationValid(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOrientationValid", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPositionTracked(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPositionTracked", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsOrientationTracked(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOrientationTracked", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GuidToUuidString(BNM::IL2CPP::Il2CppObject* guid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuidToUuidString", 1);
			return __bnm__method__(guid);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_initialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/XrApi */
		template <typename T = int> static T get_nativeXrApi() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_nativeXrApi", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_chromatic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chromatic", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_chromatic(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_chromatic", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_monoscopic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_monoscopic", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_monoscopic(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_monoscopic", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_rotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_rotation(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_position(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_useIPDInPositionTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useIPDInPositionTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_useIPDInPositionTracking(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useIPDInPositionTracking", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_positionSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_positionTracked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_positionTracked", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_powerSaving() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_powerSaving", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_hmdPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hmdPresent", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_userPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_userPresent", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_headphonesPresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_headphonesPresent", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_recommendedMSAALevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recommendedMSAALevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/SystemRegion */
		template <typename T = int> static T get_systemRegion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemRegion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_audioOutId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioOutId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_audioInId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioInId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_hasVrFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasVrFocus", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_hasInputFocus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasInputFocus", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_shouldQuit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldQuit", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_shouldRecenter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldRecenter", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_productName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_productName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_latency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_latency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_eyeDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeDepth", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_eyeDepth(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eyeDepth", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_eyeHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeHeight", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_eyeHeight(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eyeHeight", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_batteryLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_batteryTemperature() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryTemperature", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/ProcessorPerformanceLevel */
		template <typename T = int> static T get_suggestedCpuPerfLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_suggestedCpuPerfLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_suggestedCpuPerfLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_suggestedCpuPerfLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/ProcessorPerformanceLevel */
		template <typename T = int> static T get_suggestedGpuPerfLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_suggestedGpuPerfLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_suggestedGpuPerfLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_suggestedGpuPerfLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_cpuLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cpuLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_cpuLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cpuLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_gpuLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gpuLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_gpuLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gpuLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_vsyncCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vsyncCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_vsyncCount(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vsyncCount", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_systemVolume() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemVolume", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_ipd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ipd", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_ipd(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ipd", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_occlusionMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_occlusionMesh", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_occlusionMesh(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_occlusionMesh", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/BatteryStatus */
		template <typename T = int> static T get_batteryStatus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryStatus", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Frustumf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEyeFrustum(int eyeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeFrustum", 1);
			return __bnm__method__(eyeId);
		}
		/* @brief Orig Type: OVRPlugin/Sizei */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEyeTextureSize(int eyeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeTextureSize", 1);
			return __bnm__method__(eyeId);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackerPose(int trackerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackerPose", 1);
			return __bnm__method__(trackerId);
		}
		/* @brief Orig Type: OVRPlugin/Frustumf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackerFrustum(int trackerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackerFrustum", 1);
			return __bnm__method__(trackerId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShowUI(int ui) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowUI", 1);
			return __bnm__method__(ui);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnqueueSubmitLayer(bool onTop, bool headLocked, bool noDepthBufferTesting, BNM::Types::nuint leftTexture, BNM::Types::nuint rightTexture, int layerId, int frameIndex, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, int layerIndex, int shape, bool overrideTextureRectMatrix, BNM::IL2CPP::Il2CppObject* textureRectMatrix, bool overridePerLayerColorScaleAndOffset, BNM::Structures::Unity::Vector4 colorScale, BNM::Structures::Unity::Vector4 colorOffset, bool expensiveSuperSample, bool bicubic, bool efficientSuperSample, bool efficientSharpen, bool expensiveSharpen, bool hidden, bool secureContent, bool automaticFiltering) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueSubmitLayer", 24);
			return __bnm__method__(onTop, headLocked, noDepthBufferTesting, leftTexture, rightTexture, layerId, frameIndex, pose, scale, layerIndex, shape, overrideTextureRectMatrix, textureRectMatrix, overridePerLayerColorScaleAndOffset, colorScale, colorOffset, expensiveSuperSample, bicubic, efficientSuperSample, efficientSharpen, expensiveSharpen, hidden, secureContent, automaticFiltering);
		}
		/* @brief Orig Type: OVRPlugin/LayerDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CalculateLayerDesc(int shape, int layout, BNM::IL2CPP::Il2CppObject* textureSize, int mipLevels, int sampleCount, int format, int layerFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayerDesc", 7);
			return __bnm__method__(shape, layout, textureSize, mipLevels, sampleCount, format, layerFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnqueueSetupLayer(BNM::IL2CPP::Il2CppObject* desc, int compositionDepth, BNM::Types::nuint layerID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueSetupLayer", 3);
			return __bnm__method__(desc, compositionDepth, layerID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnqueueDestroyLayer(BNM::Types::nuint layerID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueDestroyLayer", 1);
			return __bnm__method__(layerID);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetLayerTexture(int layerId, int stage, int eyeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerTexture", 3);
			return __bnm__method__(layerId, stage, eyeId);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLayerTextureStageCount(int layerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerTextureStageCount", 1);
			return __bnm__method__(layerId);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetLayerAndroidSurfaceObject(int layerId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerAndroidSurfaceObject", 1);
			return __bnm__method__(layerId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateNodePhysicsPoses(int frameIndex, double predictionSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateNodePhysicsPoses", 2);
			return __bnm__method__(frameIndex, predictionSeconds);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodePose(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePose", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodeVelocity(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeVelocity", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodeAngularVelocity(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeAngularVelocity", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodeAcceleration(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeAcceleration", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodeAngularAcceleration(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeAngularAcceleration", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodePresent(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePresent", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodeOrientationTracked(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeOrientationTracked", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodeOrientationValid(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeOrientationValid", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodePositionTracked(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePositionTracked", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodePositionValid(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePositionValid", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/PoseStatef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodePoseStateRaw(int nodeId, int stepId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePoseStateRaw", 2);
			return __bnm__method__(nodeId, stepId);
		}
		/* @brief Orig Type: OVRPlugin/PoseStatef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodePoseStateAtTime(double time, int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePoseStateAtTime", 2);
			return __bnm__method__(time, nodeId);
		}
		/* @brief Orig Type: OVRPlugin/PoseStatef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetNodePoseStateImmediate(int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodePoseStateImmediate", 1);
			return __bnm__method__(nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AreHandPosesGeneratedByControllerData(int stepId, int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreHandPosesGeneratedByControllerData", 2);
			return __bnm__method__(stepId, nodeId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetSimultaneousHandsAndControllersEnabled(bool enabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSimultaneousHandsAndControllersEnabled", 1);
			return __bnm__method__(enabled);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerIsInHand(int stepId, int nodeId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerIsInHand", 2);
			return __bnm__method__(stepId, nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCurrentTrackingTransformPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentTrackingTransformPose", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackingTransformRawPose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingTransformRawPose", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackingTransformRelativePose(int trackingOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingTransformRelativePose", 1);
			return __bnm__method__(trackingOrigin);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerState(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerState2(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState2", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerState4(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState4", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState5 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerState5(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState5", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState6 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerState6(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState6", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/InteractionProfile */
		template <typename T = int> static T GetCurrentInteractionProfile(int hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentInteractionProfile", 1);
			return __bnm__method__(hand);
		}
		/* @brief Orig Type: OVRPlugin/InteractionProfile */
		template <typename T = int> static T GetCurrentDetachedInteractionProfile(int hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentDetachedInteractionProfile", 1);
			return __bnm__method__(hand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerVibration(BNM::Types::uint controllerMask, float frequency, float amplitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerVibration", 3);
			return __bnm__method__(controllerMask, frequency, amplitude);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerLocalizedVibration(int controllerMask, int hapticsLocationMask, float frequency, float amplitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerLocalizedVibration", 4);
			return __bnm__method__(controllerMask, hapticsLocationMask, frequency, amplitude);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerHapticsAmplitudeEnvelope(int controllerMask, BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsAmplitudeEnvelope", 2);
			return __bnm__method__(controllerMask, hapticsVibration);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerHapticsPcm(int controllerMask, BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsPcm", 2);
			return __bnm__method__(controllerMask, hapticsVibration);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerSampleRateHz(int controllerMask, BNM::IL2CPP::Il2CppObject** sampleRateHz) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerSampleRateHz", 2);
			return __bnm__method__(controllerMask, sampleRateHz);
		}
		/* @brief Orig Type: OVRPlugin/HapticsDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerHapticsDesc(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerHapticsDesc", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/HapticsState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetControllerHapticsState(BNM::Types::uint controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerHapticsState", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerHaptics(BNM::Types::uint controllerMask, BNM::IL2CPP::Il2CppObject* hapticsBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHaptics", 2);
			return __bnm__method__(controllerMask, hapticsBuffer);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetEyeRecommendedResolutionScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeRecommendedResolutionScale", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetAppCpuStartToGpuEndTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppCpuStartToGpuEndTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryConfigured() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryConfigured", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TestBoundaryNode(int nodeId, int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestBoundaryNode", 2);
			return __bnm__method__(nodeId, boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/BoundaryTestResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TestBoundaryPoint(BNM::IL2CPP::Il2CppObject* point, int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestBoundaryPoint", 2);
			return __bnm__method__(point, boundaryType);
		}
		/* @brief Orig Type: OVRPlugin/BoundaryGeometry */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBoundaryGeometry(int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryGeometry", 1);
			return __bnm__method__(boundaryType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryGeometry2(int boundaryType, BNM::Types::nuint points, BNM::IL2CPP::Il2CppObject* pointsCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryGeometry2", 3);
			return __bnm__method__(boundaryType, points, pointsCount);
		}
		/* @brief Orig Type: OVRPlugin/AppPerfStats */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAppPerfStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppPerfStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ResetAppPerfStats() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAppPerfStats", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetAppFramerate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppFramerate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHandNodePoseStateLatency(double latencyInSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHandNodePoseStateLatency", 1);
			return __bnm__method__(latencyInSeconds);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetHandNodePoseStateLatency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandNodePoseStateLatency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerDrivenHandPoses(bool controllerDrivenHandPoses) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerDrivenHandPoses", 1);
			return __bnm__method__(controllerDrivenHandPoses);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetControllerDrivenHandPosesAreNatural(bool controllerDrivenHandPosesAreNatural) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerDrivenHandPosesAreNatural", 1);
			return __bnm__method__(controllerDrivenHandPosesAreNatural);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsControllerDrivenHandPosesEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsControllerDrivenHandPosesEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AreControllerDrivenHandPosesNatural() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreControllerDrivenHandPosesNatural", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/EyeTextureFormat */
		template <typename T = int> static T GetDesiredEyeTextureFormat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDesiredEyeTextureFormat", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDesiredEyeTextureFormat(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDesiredEyeTextureFormat", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InitializeMixedReality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMixedReality", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShutdownMixedReality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShutdownMixedReality", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMixedRealityInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMixedRealityInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetExternalCameraCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExternalCameraCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateExternalCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateExternalCamera", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMixedRealityCameraInfo(int cameraId, BNM::IL2CPP::Il2CppObject** cameraExtrinsics, BNM::IL2CPP::Il2CppObject** cameraIntrinsics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMixedRealityCameraInfo", 3);
			return __bnm__method__(cameraId, cameraExtrinsics, cameraIntrinsics);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T OverrideExternalCameraFov(int cameraId, bool useOverriddenFov, BNM::IL2CPP::Il2CppObject* fov) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideExternalCameraFov", 3);
			return __bnm__method__(cameraId, useOverriddenFov, fov);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUseOverriddenExternalCameraFov(int cameraId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUseOverriddenExternalCameraFov", 1);
			return __bnm__method__(cameraId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T OverrideExternalCameraStaticPose(int cameraId, bool useOverriddenPose, BNM::IL2CPP::Il2CppObject* poseInStageOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideExternalCameraStaticPose", 3);
			return __bnm__method__(cameraId, useOverriddenPose, poseInStageOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUseOverriddenExternalCameraStaticPose(int cameraId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUseOverriddenExternalCameraStaticPose", 1);
			return __bnm__method__(cameraId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ResetDefaultExternalCamera() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDefaultExternalCamera", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDefaultExternalCamera(BNM::Structures::Mono::String* cameraName, BNM::IL2CPP::Il2CppObject* cameraIntrinsics, BNM::IL2CPP::Il2CppObject* cameraExtrinsics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultExternalCamera", 3);
			return __bnm__method__(cameraName, cameraIntrinsics, cameraExtrinsics);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetExternalCameraProperties(BNM::Structures::Mono::String* cameraName, BNM::IL2CPP::Il2CppObject* cameraIntrinsics, BNM::IL2CPP::Il2CppObject* cameraExtrinsics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExternalCameraProperties", 3);
			return __bnm__method__(cameraName, cameraIntrinsics, cameraExtrinsics);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetMultimodalHandsControllersSupported(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMultimodalHandsControllersSupported", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsMultimodalHandsControllersSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMultimodalHandsControllersSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsInsightPassthroughSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInsightPassthroughSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T InitializeInsightPassthrough() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInsightPassthrough", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShutdownInsightPassthrough() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShutdownInsightPassthrough", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsInsightPassthroughInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInsightPassthroughInitialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetInsightPassthroughInitializationState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInsightPassthroughInitializationState", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateInsightTriangleMesh(int layerId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, BNM::IL2CPP::Il2CppObject** meshHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInsightTriangleMesh", 4);
			return __bnm__method__(layerId, vertices, triangles, meshHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyInsightTriangleMesh(BNM::Types::ulong meshHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyInsightTriangleMesh", 1);
			return __bnm__method__(meshHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddInsightPassthroughSurfaceGeometry(int layerId, BNM::Types::ulong meshHandle, BNM::IL2CPP::Il2CppObject* T_world_model, BNM::IL2CPP::Il2CppObject** geometryInstanceHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInsightPassthroughSurfaceGeometry", 4);
			return __bnm__method__(layerId, meshHandle, T_world_model, geometryInstanceHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyInsightPassthroughGeometryInstance(BNM::Types::ulong geometryInstanceHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyInsightPassthroughGeometryInstance", 1);
			return __bnm__method__(geometryInstanceHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdateInsightPassthroughGeometryTransform(BNM::Types::ulong geometryInstanceHandle, BNM::IL2CPP::Il2CppObject* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInsightPassthroughGeometryTransform", 2);
			return __bnm__method__(geometryInstanceHandle, transform);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetInsightPassthroughStyle(int layerId, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInsightPassthroughStyle", 2);
			return __bnm__method__(layerId, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetInsightPassthroughStyle_1(int layerId, BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInsightPassthroughStyle", 2);
			return __bnm__method__(layerId, style);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreatePassthroughColorLut(int channels, BNM::Types::uint resolution, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject** colorLut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePassthroughColorLut", 4);
			return __bnm__method__(channels, resolution, data, colorLut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroyPassthroughColorLut(BNM::Types::ulong colorLut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyPassthroughColorLut", 1);
			return __bnm__method__(colorLut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T UpdatePassthroughColorLut(BNM::Types::ulong colorLut, BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePassthroughColorLut", 2);
			return __bnm__method__(colorLut, data);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetInsightPassthroughKeyboardHandsIntensity(int layerId, BNM::IL2CPP::Il2CppObject* intensity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInsightPassthroughKeyboardHandsIntensity", 2);
			return __bnm__method__(layerId, intensity);
		}
		/* @brief Orig Type: OVRPlugin/PassthroughCapabilityFlags */
		template <typename T = int> static T GetPassthroughCapabilityFlags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPassthroughCapabilityFlags", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetPassthroughCapabilities(BNM::IL2CPP::Il2CppObject* outCapabilities) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPassthroughCapabilities", 1);
			return __bnm__method__(outCapabilities);
		}
		/* @brief Orig Type: OVRPlugin/Vector3f */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBoundaryDimensions(int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryDimensions", 1);
			return __bnm__method__(boundaryType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBoundaryVisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundaryVisible", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetBoundaryVisible(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBoundaryVisible", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/SystemHeadset */
		template <typename T = int> static T GetSystemHeadsetType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemHeadsetType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Controller */
		template <typename T = int> static T GetActiveController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Controller */
		template <typename T = int> static T GetConnectedControllers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectedControllers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ToBool(bool b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBool", 1);
			return __bnm__method__(b);
		}
		/* @brief Orig Type: OVRPlugin/TrackingOrigin */
		template <typename T = int> static T GetTrackingOriginType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingOriginType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetTrackingOriginType(int originType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTrackingOriginType", 1);
			return __bnm__method__(originType);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTrackingCalibratedOrigin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTrackingCalibratedOrigin", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetTrackingCalibratedOrigin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTrackingCalibratedOrigin", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RecenterTrackingOrigin(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecenterTrackingOrigin", 1);
			return __bnm__method__(flags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_foveatedRenderingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_foveatedRenderingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_eyeTrackedFoveatedRenderingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackedFoveatedRenderingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_eyeTrackedFoveatedRenderingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackedFoveatedRenderingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_eyeTrackedFoveatedRenderingEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eyeTrackedFoveatedRenderingEnabled", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_fixedFoveatedRenderingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedFoveatedRenderingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/FoveatedRenderingLevel */
		template <typename T = int> static T get_foveatedRenderingLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_foveatedRenderingLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_foveatedRenderingLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_foveatedRenderingLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/FixedFoveatedRenderingLevel */
		template <typename T = int> static T get_fixedFoveatedRenderingLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedFoveatedRenderingLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_fixedFoveatedRenderingLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedFoveatedRenderingLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_useDynamicFoveatedRendering() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDynamicFoveatedRendering", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_useDynamicFoveatedRendering(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDynamicFoveatedRendering", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_useDynamicFixedFoveatedRendering() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDynamicFixedFoveatedRendering", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_useDynamicFixedFoveatedRendering(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDynamicFixedFoveatedRendering", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_tiledMultiResSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tiledMultiResSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/TiledMultiResLevel */
		template <typename T = int> static T get_tiledMultiResLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tiledMultiResLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_tiledMultiResLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tiledMultiResLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_gpuUtilSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gpuUtilSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_gpuUtilLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gpuUtilLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T get_systemDisplayFrequenciesAvailable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemDisplayFrequenciesAvailable", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_systemDisplayFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemDisplayFrequency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_systemDisplayFrequency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_systemDisplayFrequency", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_eyeFovPremultipliedAlphaModeEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeFovPremultipliedAlphaModeEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_eyeFovPremultipliedAlphaModeEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eyeFovPremultipliedAlphaModeEnabled", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetNodeFrustum2(int nodeId, BNM::IL2CPP::Il2CppObject** frustum) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodeFrustum2", 2);
			return __bnm__method__(nodeId, frustum);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_AsymmetricFovEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsymmetricFovEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_EyeTextureArrayEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EyeTextureArrayEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_localDimmingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localDimmingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_localDimming() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localDimming", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_localDimming(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localDimming", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Handedness */
		template <typename T = int> static T GetDominantHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDominantHand", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SendEvent(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* param, BNM::Structures::Mono::String* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvent", 3);
			return __bnm__method__(name, param, source);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetHeadPoseModifier(BNM::IL2CPP::Il2CppObject* relativeRotation, BNM::IL2CPP::Il2CppObject* relativeTranslation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHeadPoseModifier", 2);
			return __bnm__method__(relativeRotation, relativeTranslation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHeadPoseModifier(BNM::IL2CPP::Il2CppObject** relativeRotation, BNM::IL2CPP::Il2CppObject** relativeTranslation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeadPoseModifier", 2);
			return __bnm__method__(relativeRotation, relativeTranslation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPerfMetricsSupported(int perfMetrics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPerfMetricsSupported", 1);
			return __bnm__method__(perfMetrics);
		}
		/* @brief Orig Type: System.Nullable`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> static T GetPerfMetricsFloat(int perfMetrics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPerfMetricsFloat", 1);
			return __bnm__method__(perfMetrics);
		}
		/* @brief Orig Type: System.Nullable`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T GetPerfMetricsInt(int perfMetrics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPerfMetricsInt", 1);
			return __bnm__method__(perfMetrics);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetTimeInSeconds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeInSeconds", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetColorScaleAndOffset(BNM::Structures::Unity::Vector4 colorScale, BNM::Structures::Unity::Vector4 colorOffset, bool applyToAllLayers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorScaleAndOffset", 3);
			return __bnm__method__(colorScale, colorOffset, applyToAllLayers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AddCustomMetadata(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* param) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCustomMetadata", 2);
			return __bnm__method__(name, param);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetDeveloperMode(int active) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeveloperMode", 1);
			return __bnm__method__(active);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetAdaptiveGPUPerformanceScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAdaptiveGPUPerformanceScale", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHandTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandTrackingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetHandState(int stepId, int hand, BNM::IL2CPP::Il2CppObject* handState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandState", 3);
			return __bnm__method__(stepId, hand, handState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidBone(int bone, int skeletonType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidBone", 2);
			return __bnm__method__(bone, skeletonType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSkeleton(int skeletonType, BNM::IL2CPP::Il2CppObject** skeleton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeleton", 2);
			return __bnm__method__(skeletonType, skeleton);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSkeleton2(int skeletonType, BNM::IL2CPP::Il2CppObject* skeleton) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeleton2", 2);
			return __bnm__method__(skeletonType, skeleton);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_bodyTrackingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bodyTrackingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_bodyTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bodyTrackingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBodyState(int stepId, BNM::IL2CPP::Il2CppObject* bodyState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBodyState", 2);
			return __bnm__method__(stepId, bodyState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetMesh(int meshType, BNM::IL2CPP::Il2CppObject** mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMesh", 2);
			return __bnm__method__(meshType, mesh);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartKeyboardTracking(BNM::Types::ulong trackedKeyboardId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartKeyboardTracking", 1);
			return __bnm__method__(trackedKeyboardId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopKeyboardTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopKeyboardTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetKeyboardState(int stepId, BNM::IL2CPP::Il2CppObject** keyboardState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyboardState", 2);
			return __bnm__method__(stepId, keyboardState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSystemKeyboardDescription(int keyboardQueryFlags, BNM::IL2CPP::Il2CppObject** keyboardDescription) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemKeyboardDescription", 2);
			return __bnm__method__(keyboardQueryFlags, keyboardDescription);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T CreateVirtualKeyboard(BNM::IL2CPP::Il2CppObject* createInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVirtualKeyboard", 1);
			return __bnm__method__(createInfo);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T DestroyVirtualKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyVirtualKeyboard", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T SendVirtualKeyboardInput(BNM::IL2CPP::Il2CppObject* inputInfo, BNM::IL2CPP::Il2CppObject* interactorRootPose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVirtualKeyboardInput", 2);
			return __bnm__method__(inputInfo, interactorRootPose);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ChangeVirtualKeyboardTextContext(BNM::Structures::Mono::String* textContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeVirtualKeyboardTextContext", 1);
			return __bnm__method__(textContext);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T CreateVirtualKeyboardSpace(BNM::IL2CPP::Il2CppObject* createInfo, BNM::IL2CPP::Il2CppObject** keyboardSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVirtualKeyboardSpace", 2);
			return __bnm__method__(createInfo, keyboardSpace);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T SuggestVirtualKeyboardLocation(BNM::IL2CPP::Il2CppObject* locationInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuggestVirtualKeyboardLocation", 1);
			return __bnm__method__(locationInfo);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetVirtualKeyboardScale(BNM::IL2CPP::Il2CppObject** scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVirtualKeyboardScale", 1);
			return __bnm__method__(scale);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetVirtualKeyboardModelAnimationStates(BNM::IL2CPP::Il2CppObject** animationStates) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVirtualKeyboardModelAnimationStates", 1);
			return __bnm__method__(animationStates);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetVirtualKeyboardDirtyTextures(BNM::IL2CPP::Il2CppObject** textureIds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVirtualKeyboardDirtyTextures", 1);
			return __bnm__method__(textureIds);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetVirtualKeyboardTextureData(BNM::Types::ulong textureId, BNM::IL2CPP::Il2CppObject* textureData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVirtualKeyboardTextureData", 2);
			return __bnm__method__(textureId, textureData);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T SetVirtualKeyboardModelVisibility(BNM::IL2CPP::Il2CppObject* visibility) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVirtualKeyboardModelVisibility", 1);
			return __bnm__method__(visibility);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_faceTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_faceTrackingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_faceTrackingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_faceTrackingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetFaceStateInternal(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject* faceState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFaceStateInternal", 3);
			return __bnm__method__(stepId, frameIndex, faceState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetFaceState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject* faceState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFaceState", 3);
			return __bnm__method__(stepId, frameIndex, faceState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_eyeTrackingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_eyeTrackingSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackingSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEyeGazesState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject* eyeGazesState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeGazesState", 3);
			return __bnm__method__(stepId, frameIndex, eyeGazesState);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartEyeTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartEyeTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopEyeTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopEyeTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartFaceTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartFaceTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopFaceTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopFaceTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StartBodyTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartBodyTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T StopBodyTracking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopBodyTracking", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetLocalTrackingSpaceRecenterCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalTrackingSpaceRecenterCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSystemHmd3DofModeEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemHmd3DofModeEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetClientColorDesc(int colorSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClientColorDesc", 1);
			return __bnm__method__(colorSpace);
		}
		/* @brief Orig Type: OVRPlugin/ColorSpace */
		template <typename T = int> static T GetHmdColorDesc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHmdColorDesc", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PollEvent(BNM::IL2CPP::Il2CppObject* eventDataBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PollEvent", 1);
			return __bnm__method__(eventDataBuffer);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T GetNativeOpenXRInstance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeOpenXRInstance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T GetNativeOpenXRSession() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNativeOpenXRSession", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetKeyboardOverlayUV(BNM::IL2CPP::Il2CppObject* uv) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyboardOverlayUV", 1);
			return __bnm__method__(uv);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateSpatialAnchor(BNM::IL2CPP::Il2CppObject* createInfo, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpatialAnchor", 2);
			return __bnm__method__(createInfo, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetSpaceComponentStatus(BNM::Types::ulong space, int componentType, bool enable, double timeout, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSpaceComponentStatus", 5);
			return __bnm__method__(space, componentType, enable, timeout, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceComponentStatus(BNM::Types::ulong space, int componentType, BNM::IL2CPP::Il2CppObject** enabled, BNM::IL2CPP::Il2CppObject** changePending) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceComponentStatus", 4);
			return __bnm__method__(space, componentType, enabled, changePending);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetSpaceComponentStatusInternal(BNM::Types::ulong space, int componentType, BNM::IL2CPP::Il2CppObject** enabled, BNM::IL2CPP::Il2CppObject** changePending) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceComponentStatusInternal", 4);
			return __bnm__method__(space, componentType, enabled, changePending);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnumerateSpaceSupportedComponents(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** numSupportedComponents, int supportedComponents) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateSpaceSupportedComponents", 3);
			return __bnm__method__(space, numSupportedComponents, supportedComponents);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SaveSpace(BNM::Types::ulong space, int location, int mode, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveSpace", 4);
			return __bnm__method__(space, location, mode, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EraseSpace(BNM::Types::ulong space, int location, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EraseSpace", 3);
			return __bnm__method__(space, location, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceUuid(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** uuid) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceUuid", 2);
			return __bnm__method__(space, uuid);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T QuerySpaces(BNM::IL2CPP::Il2CppObject* queryInfo, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySpaces", 2);
			return __bnm__method__(queryInfo, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RetrieveSpaceQueryResults(BNM::Types::ulong requestId, BNM::IL2CPP::Il2CppObject** results, int allocator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveSpaceQueryResults", 3);
			return __bnm__method__(requestId, results, allocator);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RetrieveSpaceQueryResults_1(BNM::Types::ulong requestId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveSpaceQueryResults", 2);
			return __bnm__method__(requestId, results);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T SaveSpaceList(void* /*GENERICTYPE*/ spaces, int location, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveSpaceList", 3);
			return __bnm__method__(spaces, location, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceUserId(BNM::Types::ulong spaceUserHandle, BNM::IL2CPP::Il2CppObject** spaceUserId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceUserId", 2);
			return __bnm__method__(spaceUserHandle, spaceUserId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateSpaceUser(BNM::Types::ulong spaceUserId, BNM::IL2CPP::Il2CppObject** spaceUserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpaceUser", 2);
			return __bnm__method__(spaceUserId, spaceUserHandle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroySpaceUser(BNM::Types::ulong spaceUserHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySpaceUser", 1);
			return __bnm__method__(spaceUserHandle);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ShareSpaces(void* /*GENERICTYPE*/ spaces, void* /*GENERICTYPE*/ userHandles, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShareSpaces", 3);
			return __bnm__method__(spaces, userHandles, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryLocateSpace(BNM::Types::ulong space, int baseOrigin, BNM::IL2CPP::Il2CppObject** pose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLocateSpace", 3);
			return __bnm__method__(space, baseOrigin, pose);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T LocateSpace(BNM::Types::ulong space, int baseOrigin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateSpace", 2);
			return __bnm__method__(space, baseOrigin);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryLocateSpace_1(BNM::Types::ulong space, int baseOrigin, BNM::IL2CPP::Il2CppObject** pose, BNM::Types::ulong* locationFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryLocateSpace", 4);
			return __bnm__method__(space, baseOrigin, pose, locationFlags);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DestroySpace(BNM::Types::ulong space) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySpace", 1);
			return __bnm__method__(space);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceContainer(BNM::Types::ulong space, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** containerUuids) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceContainer", 2);
			return __bnm__method__(space, containerUuids);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundingBox2D(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundingBox2D", 2);
			return __bnm__method__(space, rect);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundingBox3D(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundingBox3D", 2);
			return __bnm__method__(space, bounds);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceSemanticLabels(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** labels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceSemanticLabels", 2);
			return __bnm__method__(space, labels);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceRoomLayout(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** roomLayout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceRoomLayout", 2);
			return __bnm__method__(space, roomLayout);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundary2DCount(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundary2DCount", 2);
			return __bnm__method__(space, count);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundary2D(BNM::Types::ulong space, void* /*GENERICTYPE*/ boundary) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundary2D", 2);
			return __bnm__method__(space, boundary);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundary2D_1(BNM::Types::ulong space, void* /*GENERICTYPE*/ boundary, BNM::IL2CPP::Il2CppObject** count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundary2D", 3);
			return __bnm__method__(space, boundary, count);
		}
		/* @brief Orig Type: Unity.Collections.NativeArray`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> static T GetSpaceBoundary2D_2(BNM::Types::ulong space, int allocator) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundary2D", 2);
			return __bnm__method__(space, allocator);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceBoundary2D_3(BNM::Types::ulong space, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** boundary) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceBoundary2D", 2);
			return __bnm__method__(space, boundary);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RequestSceneCapture(BNM::Structures::Mono::String* requestString, BNM::IL2CPP::Il2CppObject** requestId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSceneCapture", 2);
			return __bnm__method__(requestString, requestId);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceTriangleMeshCounts(BNM::Types::ulong space, BNM::IL2CPP::Il2CppObject** vertexCount, BNM::IL2CPP::Il2CppObject** triangleCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceTriangleMeshCounts", 3);
			return __bnm__method__(space, vertexCount, triangleCount);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetSpaceTriangleMesh(BNM::Types::ulong space, void* /*GENERICTYPE*/ vertices, void* /*GENERICTYPE*/ triangles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpaceTriangleMesh", 3);
			return __bnm__method__(space, vertices, triangles);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetLayerRecommendedResolution(int layerId, BNM::IL2CPP::Il2CppObject** recommendedSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLayerRecommendedResolution", 2);
			return __bnm__method__(layerId, recommendedSize);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetEyeLayerRecommendedResolution(BNM::IL2CPP::Il2CppObject** recommendedSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEyeLayerRecommendedResolution", 1);
			return __bnm__method__(recommendedSize);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRenderModelPaths() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelPaths", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetRenderModelProperties(BNM::Structures::Mono::String* modelPath, BNM::IL2CPP::Il2CppObject* modelProperties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderModelProperties", 2);
			return __bnm__method__(modelPath, modelProperties);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LoadRenderModel(BNM::Types::ulong modelKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRenderModel", 1);
			return __bnm__method__(modelKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnEditorShutdown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEditorShutdown", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T GetPassthroughPreferences(BNM::IL2CPP::Il2CppObject** preferences) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPassthroughPreferences", 1);
			return __bnm__method__(preferences);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetEyeBufferSharpenType(int sharpenType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEyeBufferSharpenType", 1);
			return __bnm__method__(sharpenType);
		}
		
	};
}
