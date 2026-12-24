#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_86_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_86_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_SetControllerDrivenHandPoses(int controllerDrivenHandPoses) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_SetControllerDrivenHandPoses");
			return (T)__bnm__method__(controllerDrivenHandPoses);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_IsControllerDrivenHandPosesEnabled(int enabled) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_IsControllerDrivenHandPosesEnabled");
			return (T)__bnm__method__(enabled);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_AreHandPosesGeneratedByControllerData(int stepId, int nodeId, int isGeneratedByControllerData) {
			static auto __bnm__method__ = (T(*)(int, int, int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_AreHandPosesGeneratedByControllerData");
			return (T)__bnm__method__(stepId, nodeId, isGeneratedByControllerData);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_SetMultimodalHandsControllersSupported(int supported) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_SetMultimodalHandsControllersSupported");
			return (T)__bnm__method__(supported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_IsMultimodalHandsControllersSupported(int supported) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_IsMultimodalHandsControllersSupported");
			return (T)__bnm__method__(supported);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetCurrentDetachedInteractionProfile(int hand, int* interactionProfile) {
			static auto __bnm__method__ = (T(*)(int, int*))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_GetCurrentDetachedInteractionProfile");
			return (T)__bnm__method__(hand, interactionProfile);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetControllerIsInHand(int stepId, int nodeId, int isInHand) {
			static auto __bnm__method__ = (T(*)(int, int, int))BNM::GetExternMethod("::OVRP_1_86_0::ovrp_GetControllerIsInHand");
			return (T)__bnm__method__(stepId, nodeId, isInHand);
		}
		
	};
}
