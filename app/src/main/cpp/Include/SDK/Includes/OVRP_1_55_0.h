#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_55_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_55_0", BNM::Image("Oculus.VR.dll"));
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
		template <typename T = int> static T ovrp_GetSkeleton2(int skeletonType, BNM::IL2CPP::Il2CppObject** skeleton) {
			static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_55_0::ovrp_GetSkeleton2");
			return (T)__bnm__method__(skeletonType, skeleton);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_PollEvent(BNM::IL2CPP::Il2CppObject* eventDataBuffer) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_55_0::ovrp_PollEvent");
			return (T)__bnm__method__(eventDataBuffer);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNativeXrApiType(int* xrApi) {
			static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("::OVRP_1_55_0::ovrp_GetNativeXrApiType");
			return (T)__bnm__method__(xrApi);
		}
		/* @brief Orig Type: OVRPlugin/Result */
		template <typename T = int> static T ovrp_GetNativeOpenXRHandles(BNM::IL2CPP::Il2CppObject** xrInstance, BNM::IL2CPP::Il2CppObject** xrSession) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::OVRP_1_55_0::ovrp_GetNativeOpenXRHandles");
			return (T)__bnm__method__(xrInstance, xrSession);
		}
		
	};
}
