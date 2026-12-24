#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_1_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_1_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetInitialized() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetInitialized");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T _ovrp_GetVersion() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::_ovrp_GetVersion");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ovrp_GetVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovrp_GetVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T _ovrp_GetNativeSDKVersion() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::_ovrp_GetNativeSDKVersion");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ovrp_GetNativeSDKVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovrp_GetNativeSDKVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ovrp_GetAudioOutId() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAudioOutId");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ovrp_GetAudioInId() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAudioInId");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetEyeTextureScale() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetEyeTextureScale");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetEyeTextureScale(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetEyeTextureScale");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetTrackingOrientationSupported() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetTrackingOrientationSupported");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetTrackingOrientationEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetTrackingOrientationEnabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetTrackingOrientationEnabled(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetTrackingOrientationEnabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetTrackingPositionSupported() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetTrackingPositionSupported");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetTrackingPositionEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetTrackingPositionEnabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetTrackingPositionEnabled(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetTrackingPositionEnabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetNodePresent(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetNodePresent");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetNodeOrientationTracked(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetNodeOrientationTracked");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetNodePositionTracked(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetNodePositionTracked");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Frustumf */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodeFrustum(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetNodeFrustum");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetControllerState(BNM::Types::uint controllerMask) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetControllerState");
			return (T)__bnm__method__(controllerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrp_GetSystemCpuLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemCpuLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetSystemCpuLevel(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetSystemCpuLevel");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrp_GetSystemGpuLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemGpuLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetSystemGpuLevel(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetSystemGpuLevel");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetSystemPowerSavingMode() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemPowerSavingMode");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetSystemDisplayFrequency() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemDisplayFrequency");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrp_GetSystemVSyncCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemVSyncCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetSystemVolume() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemVolume");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/BatteryStatus */
		template <typename T = int> static T ovrp_GetSystemBatteryStatus() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemBatteryStatus");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetSystemBatteryLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemBatteryLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetSystemBatteryTemperature() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetSystemBatteryTemperature");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T _ovrp_GetSystemProductName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::_ovrp_GetSystemProductName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ovrp_GetSystemProductName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovrp_GetSystemProductName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_ShowSystemUI(int ui) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_ShowSystemUI");
			return (T)__bnm__method__(ui);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetAppMonoscopic() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAppMonoscopic");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetAppMonoscopic(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetAppMonoscopic");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetAppHasVrFocus() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAppHasVrFocus");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetAppShouldQuit() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAppShouldQuit");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetAppShouldRecenter() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetAppShouldRecenter");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T _ovrp_GetAppLatencyTimings() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::_ovrp_GetAppLatencyTimings");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ovrp_GetAppLatencyTimings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ovrp_GetAppLatencyTimings", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetUserPresent() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetUserPresent");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetUserIPD() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetUserIPD");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetUserIPD(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetUserIPD");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetUserEyeDepth() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetUserEyeDepth");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetUserEyeDepth(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetUserEyeDepth");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetUserEyeHeight() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_1_0::ovrp_GetUserEyeHeight");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetUserEyeHeight(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OVRP_1_1_0::ovrp_SetUserEyeHeight");
			return (T)__bnm__method__($value);
		}
		
	};
}
