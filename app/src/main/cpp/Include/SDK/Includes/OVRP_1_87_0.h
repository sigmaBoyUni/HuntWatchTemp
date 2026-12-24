#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_87_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_87_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetPassthroughPreferences(BNM::IL2CPP::Il2CppObject** preferences) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_87_0::ovrp_GetPassthroughPreferences");
			return (T)__bnm__method__(preferences);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetEyeBufferSharpenType(int sharpenType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_87_0::ovrp_SetEyeBufferSharpenType");
			return (T)__bnm__method__(sharpenType);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetControllerDrivenHandPosesAreNatural(int controllerDrivenHandPosesAreNatural) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_87_0::ovrp_SetControllerDrivenHandPosesAreNatural");
			return (T)__bnm__method__(controllerDrivenHandPosesAreNatural);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_AreControllerDrivenHandPosesNatural(int natural) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_87_0::ovrp_AreControllerDrivenHandPosesNatural");
			return (T)__bnm__method__(natural);
		}
		
	};
}
