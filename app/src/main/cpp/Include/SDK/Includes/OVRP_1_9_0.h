#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRP_1_9_0

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRP_1_9_0", BNM::Image("Oculus.VR.dll"));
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
		
		/* @brief Orig Type: OVRPlugin/SystemHeadset */
		template <typename T = int> static T ovrp_GetSystemHeadsetType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_9_0::ovrp_GetSystemHeadsetType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Controller */
		template <typename T = int> static T ovrp_GetActiveController() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_9_0::ovrp_GetActiveController");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Controller */
		template <typename T = int> static T ovrp_GetConnectedControllers() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_9_0::ovrp_GetConnectedControllers");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_GetBoundaryGeometry2(int boundaryType, BNM::Types::nuint points, BNM::IL2CPP::Il2CppObject* pointsCount) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::OVRP_1_9_0::ovrp_GetBoundaryGeometry2");
			return (T)__bnm__method__(boundaryType, points, pointsCount);
		}
		/* @brief Orig Type: OVRPlugin/AppPerfStats */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ovrp_GetAppPerfStats() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_9_0::ovrp_GetAppPerfStats");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: OVRPlugin/Bool */
		template <typename T = int> static T ovrp_ResetAppPerfStats() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::OVRP_1_9_0::ovrp_ResetAppPerfStats");
			return (T)__bnm__method__();
		}
		
	};
}
