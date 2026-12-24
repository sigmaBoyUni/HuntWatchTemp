#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_18_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_18_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_SetHandNodePoseStateLatency(double latencyInSeconds) {
			static auto __bnm__method__ = (T(*)(double))BNM::GetExternMethod("::OVRP_1_18_0::ovrp_SetHandNodePoseStateLatency");
			return (T)__bnm__method__(latencyInSeconds);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetHandNodePoseStateLatency(BNM::IL2CPP::Il2CppObject** latencyInSeconds) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_18_0::ovrp_GetHandNodePoseStateLatency");
			return (T)__bnm__method__(latencyInSeconds);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetAppHasInputFocus(int* appHasInputFocus) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_18_0::ovrp_GetAppHasInputFocus");
			return (T)__bnm__method__(appHasInputFocus);
		}
		
	};
}
