#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_3_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_3_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetEyeOcclusionMeshEnabled() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_3_0::ovrp_GetEyeOcclusionMeshEnabled");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_SetEyeOcclusionMeshEnabled(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OVRP_1_3_0::ovrp_SetEyeOcclusionMeshEnabled");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetSystemHeadphonesPresent() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_3_0::ovrp_GetSystemHeadphonesPresent");
			return (T)__bnm__method__();
		}
		
	};
}
