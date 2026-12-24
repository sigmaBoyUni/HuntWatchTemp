#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_0_1_3

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_0_1_3", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodeVelocity(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_0_1_3::ovrp_GetNodeVelocity");
			return (T)__bnm__method__(nodeId);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodeAcceleration(int nodeId) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_0_1_3::ovrp_GetNodeAcceleration");
			return (T)__bnm__method__(nodeId);
		}
		
	};
}
