#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_12_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_12_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ovrp_GetAppFramerate() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_12_0::ovrp_GetAppFramerate");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/PoseStatef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetNodePoseState(int stepId, int nodeId) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("::OVRP_1_12_0::ovrp_GetNodePoseState");
			return (T)__bnm__method__(stepId, nodeId);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetControllerState2(BNM::Types::uint controllerMask) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_12_0::ovrp_GetControllerState2");
			return (T)__bnm__method__(controllerMask);
		}
		
	};
}
