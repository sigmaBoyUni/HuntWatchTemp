#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_16_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_16_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_UpdateCameraDevices() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_16_0::ovrp_UpdateCameraDevices");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_IsCameraDeviceAvailable(int cameraDevice) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_IsCameraDeviceAvailable");
			return (T)__bnm__method__(cameraDevice);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetCameraDevicePreferredColorFrameSize(int cameraDevice, BNM::IL2CPP::Il2CppObject* preferredColorFrameSize) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_SetCameraDevicePreferredColorFrameSize");
			return (T)__bnm__method__(cameraDevice, preferredColorFrameSize);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_OpenCameraDevice(int cameraDevice) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_OpenCameraDevice");
			return (T)__bnm__method__(cameraDevice);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_CloseCameraDevice(int cameraDevice) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_CloseCameraDevice");
			return (T)__bnm__method__(cameraDevice);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_HasCameraDeviceOpened(int cameraDevice) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_HasCameraDeviceOpened");
			return (T)__bnm__method__(cameraDevice);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_IsCameraDeviceColorFrameAvailable(int cameraDevice) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_IsCameraDeviceColorFrameAvailable");
			return (T)__bnm__method__(cameraDevice);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetCameraDeviceColorFrameSize(int cameraDevice, BNM::IL2CPP::Il2CppObject** colorFrameSize) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_GetCameraDeviceColorFrameSize");
			return (T)__bnm__method__(cameraDevice, colorFrameSize);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetCameraDeviceColorFrameBgraPixels(int cameraDevice, BNM::IL2CPP::Il2CppObject** colorFrameBgraPixels, BNM::IL2CPP::Il2CppObject** colorFrameRowPitch) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_GetCameraDeviceColorFrameBgraPixels");
			return (T)__bnm__method__(cameraDevice, colorFrameBgraPixels, colorFrameRowPitch);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetControllerState4(BNM::Types::uint controllerMask, BNM::IL2CPP::Il2CppObject* controllerState) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_16_0::ovrp_GetControllerState4");
			return (T)__bnm__method__(controllerMask, controllerState);
		}
		
	};
}
