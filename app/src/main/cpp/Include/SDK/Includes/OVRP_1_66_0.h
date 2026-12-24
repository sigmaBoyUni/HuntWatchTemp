#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_66_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_66_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetInsightPassthroughInitializationState() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_66_0::ovrp_GetInsightPassthroughInitializationState");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_Media_IsCastingToRemoteClient(int* isCasting) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_66_0::ovrp_Media_IsCastingToRemoteClient");
			return (T)__bnm__method__(isCasting);
		}
		
	};
}
