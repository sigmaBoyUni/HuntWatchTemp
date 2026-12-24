#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class Development

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "Development", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: Unity.XR.Oculus.Development/UserDeveloperModeSettingCache */
				template <typename T = int> static T s_CachedMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CachedMode");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.Development/UserDeveloperModeSettingCache */
				static void set_s_CachedMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_CachedMode");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TrySetDeveloperMode(bool active) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetDeveloperMode", 1);
					return __bnm__method__(active);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OverrideDeveloperModeStart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideDeveloperModeStart", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OverrideDeveloperModeStop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideDeveloperModeStop", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
