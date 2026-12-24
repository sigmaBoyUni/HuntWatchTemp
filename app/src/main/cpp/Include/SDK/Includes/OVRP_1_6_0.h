#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_6_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_6_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetTrackingIPDEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetTrackingIPDEnabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetTrackingIPDEnabled(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_6_0::ovrp_SetTrackingIPDEnabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/HapticsDesc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetControllerHapticsDesc(BNM::Types::uint controllerMask) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetControllerHapticsDesc");
			return (T)__bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/HapticsState */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetControllerHapticsState(BNM::Types::uint controllerMask) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetControllerHapticsState");
			return (T)__bnm__method__(controllerMask);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetControllerHaptics(BNM::Types::uint controllerMask, BNM::IL2CPP::Il2CppObject* hapticsBuffer) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_6_0::ovrp_SetControllerHaptics");
			return (T)__bnm__method__(controllerMask, hapticsBuffer);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetOverlayQuad3(BNM::Types::uint flags, BNM::Types::nuint textureLeft, BNM::Types::nuint textureRight, BNM::Types::nuint device, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject* scale, int layerIndex) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("::OVRP_1_6_0::ovrp_SetOverlayQuad3");
			return (T)__bnm__method__(flags, textureLeft, textureRight, device, pose, scale, layerIndex);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetEyeRecommendedResolutionScale() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetEyeRecommendedResolutionScale");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetAppCpuStartToGpuEndTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetAppCpuStartToGpuEndTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ovrp_GetSystemRecommendedMSAALevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_6_0::ovrp_GetSystemRecommendedMSAALevel");
			return (T)__bnm__method__();
		}
		
	};
}
