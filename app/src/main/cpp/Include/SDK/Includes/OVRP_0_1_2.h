#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_0_1_2

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_0_1_2", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodePose(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_0_1_2::ovrp_GetNodePose");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetControllerVibration(BNM::Types::uint controllerMask, float frequency, float amplitude) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint, float, float))BNM::GetExternMethod("::OVRP_0_1_2::ovrp_SetControllerVibration");
			return (T)__bnm__method__(controllerMask, frequency, amplitude);
		}
		
	};
}
