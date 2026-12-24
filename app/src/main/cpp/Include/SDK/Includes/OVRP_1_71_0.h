#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_71_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_71_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_IsInsightPassthroughSupported(int supported) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_IsInsightPassthroughSupported");
			return (T)__bnm__method__(supported);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_SetClientVersion(int majorVersion, int minorVersion, int patchVersion) {
			static auto __bnm__method__ = (T(*)(int, int, int))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_SetClientVersion");
			return (T)__bnm__method__(majorVersion, minorVersion, patchVersion);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ovrp_UnityOpenXR_HookGetInstanceProcAddr(BNM::Types::nuint func) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_HookGetInstanceProcAddr");
			return (T)__bnm__method__(func);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_UnityOpenXR_OnInstanceCreate(BNM::Types::ulong xrInstance) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnInstanceCreate");
			return (T)__bnm__method__(xrInstance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnInstanceDestroy(BNM::Types::ulong xrInstance) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnInstanceDestroy");
			return (T)__bnm__method__(xrInstance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionCreate(BNM::Types::ulong xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionCreate");
			return (T)__bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnAppSpaceChange(BNM::Types::ulong xrSpace) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnAppSpaceChange");
			return (T)__bnm__method__(xrSpace);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionStateChange(int oldState, int newState) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionStateChange");
			return (T)__bnm__method__(oldState, newState);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionBegin(BNM::Types::ulong xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionBegin");
			return (T)__bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionEnd(BNM::Types::ulong xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionEnd");
			return (T)__bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionExiting(BNM::Types::ulong xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionExiting");
			return (T)__bnm__method__(xrSession);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ovrp_UnityOpenXR_OnSessionDestroy(BNM::Types::ulong xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::Types::ulong))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_UnityOpenXR_OnSessionDestroy");
			return (T)__bnm__method__(xrSession);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetSuggestedCpuPerformanceLevel(int perfLevel) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_SetSuggestedCpuPerformanceLevel");
			return (T)__bnm__method__(perfLevel);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSuggestedCpuPerformanceLevel(int* perfLevel) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_GetSuggestedCpuPerformanceLevel");
			return (T)__bnm__method__(perfLevel);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetSuggestedGpuPerformanceLevel(int perfLevel) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_SetSuggestedGpuPerformanceLevel");
			return (T)__bnm__method__(perfLevel);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSuggestedGpuPerformanceLevel(int* perfLevel) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_71_0::ovrp_GetSuggestedGpuPerformanceLevel");
			return (T)__bnm__method__(perfLevel);
		}
		
	};
}
