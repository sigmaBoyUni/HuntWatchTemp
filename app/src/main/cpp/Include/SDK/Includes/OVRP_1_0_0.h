#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_0_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_0_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/TrackingOrigin */
		template <typename T = int> static T ovrp_GetTrackingOriginType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_0_0::ovrp_GetTrackingOriginType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetTrackingOriginType(int originType) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_0_0::ovrp_SetTrackingOriginType");
			return (T)__bnm__method__(originType);
		}
		/* @brief Orig Type: OVRPlugin/Posef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetTrackingCalibratedOrigin() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_0_0::ovrp_GetTrackingCalibratedOrigin");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_RecenterTrackingOrigin(BNM::Types::uint flags) {
			static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("::OVRP_1_0_0::ovrp_RecenterTrackingOrigin");
			return (T)__bnm__method__(flags);
		}
		
	};
}
