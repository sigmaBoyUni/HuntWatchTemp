#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_21_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_21_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetTiledMultiResSupported(int* foveationSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetTiledMultiResSupported");
			return (T)__bnm__method__(foveationSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetTiledMultiResLevel(int* level) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetTiledMultiResLevel");
			return (T)__bnm__method__(level);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetTiledMultiResLevel(int level) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_SetTiledMultiResLevel");
			return (T)__bnm__method__(level);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetGPUUtilSupported(int* gpuUtilSupported) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetGPUUtilSupported");
			return (T)__bnm__method__(gpuUtilSupported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetGPUUtilLevel(BNM::IL2CPP::Il2CppObject** gpuUtil) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetGPUUtilLevel");
			return (T)__bnm__method__(gpuUtil);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSystemDisplayFrequency2(BNM::IL2CPP::Il2CppObject** systemDisplayFrequency) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetSystemDisplayFrequency2");
			return (T)__bnm__method__(systemDisplayFrequency);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetSystemDisplayAvailableFrequencies(BNM::Types::nuint systemDisplayAvailableFrequencies, BNM::IL2CPP::Il2CppObject* numFrequencies) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetSystemDisplayAvailableFrequencies");
			return (T)__bnm__method__(systemDisplayAvailableFrequencies, numFrequencies);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetSystemDisplayFrequency(float requestedFrequency) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_SetSystemDisplayFrequency");
			return (T)__bnm__method__(requestedFrequency);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetAppAsymmetricFov(int* useAsymmetricFov) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_21_0::ovrp_GetAppAsymmetricFov");
			return (T)__bnm__method__(useAsymmetricFov);
		}
		
	};
}
