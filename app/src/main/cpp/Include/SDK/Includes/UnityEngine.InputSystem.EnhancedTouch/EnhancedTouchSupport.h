#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace EnhancedTouch {
			class EnhancedTouchSupport

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.EnhancedTouch", "EnhancedTouchSupport", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_Enabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Enabled");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_Enabled(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_Enabled");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/UpdateMode */
				template <typename T = int> static T s_UpdateMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UpdateMode");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputSettings/UpdateMode */
				static void set_s_UpdateMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_UpdateMode");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Enable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Disable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetUpState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUpState", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TearDownState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TearDownState", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
					return __bnm__method__(device, change);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnSettingsChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSettingsChange", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CheckEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckEnabled", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
