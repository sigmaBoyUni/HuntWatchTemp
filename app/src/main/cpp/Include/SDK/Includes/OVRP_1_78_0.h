#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_78_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_78_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetPassthroughCapabilityFlags(int capabilityFlags) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetPassthroughCapabilityFlags");
			return (T)__bnm__method__(capabilityFlags);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetFoveationEyeTrackedSupported(int* foveationSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetFoveationEyeTrackedSupported");
			return (T)__bnm__method__(foveationSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetFoveationEyeTracked(int* isEyeTrackedFoveation) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetFoveationEyeTracked");
			return (T)__bnm__method__(isEyeTrackedFoveation);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetFoveationEyeTracked(int isEyeTrackedFoveation) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_SetFoveationEyeTracked");
			return (T)__bnm__method__(isEyeTrackedFoveation);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StartFaceTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StartFaceTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StopFaceTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StopFaceTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StartBodyTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StartBodyTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StopBodyTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StopBodyTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StartEyeTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StartEyeTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_StopEyeTracking() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_78_0::ovrp_StopEyeTracking");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetEyeTrackingSupported(int* eyeTrackingSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetEyeTrackingSupported");
			return (T)__bnm__method__(eyeTrackingSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetFaceTrackingSupported(int* faceTrackingSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetFaceTrackingSupported");
			return (T)__bnm__method__(faceTrackingSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetBodyTrackingEnabled(int* $value) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetBodyTrackingEnabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetBodyTrackingSupported(int* $value) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetBodyTrackingSupported");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetBodyState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject** bodyState) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetBodyState");
			return (T)__bnm__method__(stepId, frameIndex, bodyState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetFaceTrackingEnabled(int* faceTrackingEnabled) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetFaceTrackingEnabled");
			return (T)__bnm__method__(faceTrackingEnabled);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetFaceState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject** faceState) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetFaceState");
			return (T)__bnm__method__(stepId, frameIndex, faceState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetEyeTrackingEnabled(int* eyeTrackingEnabled) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetEyeTrackingEnabled");
			return (T)__bnm__method__(eyeTrackingEnabled);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetEyeGazesState(int stepId, int frameIndex, BNM::IL2CPP::Il2CppObject** eyeGazesState) {
			static auto __bnm__method__ = (T(*)(int, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetEyeGazesState");
			return (T)__bnm__method__(stepId, frameIndex, eyeGazesState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetControllerState5(BNM::Types::uint controllerMask, BNM::IL2CPP::Il2CppObject* controllerState) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetControllerState5");
			return (T)__bnm__method__(controllerMask, controllerState);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetControllerLocalizedVibration(int controllerMask, int hapticsLocationMask, float frequency, float amplitude) {
			static auto __bnm__method__ = (T(*)(int, int, float, float))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_SetControllerLocalizedVibration");
			return (T)__bnm__method__(controllerMask, hapticsLocationMask, frequency, amplitude);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLocalDimmingSupported(int* localDimmingSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetLocalDimmingSupported");
			return (T)__bnm__method__(localDimmingSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetLocalDimming(int localDimmingMode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_SetLocalDimming");
			return (T)__bnm__method__(localDimmingMode);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetLocalDimming(int* localDimmingMode) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetLocalDimming");
			return (T)__bnm__method__(localDimmingMode);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetCurrentInteractionProfile(int hand, int* interactionProfile) {
			static auto __bnm__method__ = (T(*)(int, int*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetCurrentInteractionProfile");
			return (T)__bnm__method__(hand, interactionProfile);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetControllerHapticsAmplitudeEnvelope(int controllerMask, BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_SetControllerHapticsAmplitudeEnvelope");
			return (T)__bnm__method__(controllerMask, hapticsVibration);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetControllerHapticsPcm(int controllerMask, BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_SetControllerHapticsPcm");
			return (T)__bnm__method__(controllerMask, hapticsVibration);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetControllerSampleRateHz(int controller, BNM::IL2CPP::Il2CppObject** sampleRateHz) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_78_0::ovrp_GetControllerSampleRateHz");
			return (T)__bnm__method__(controller, sampleRateHz);
		}
		
	};
}
