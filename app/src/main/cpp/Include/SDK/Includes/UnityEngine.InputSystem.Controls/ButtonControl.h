#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class ButtonControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "ButtonControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T pressPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pressPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_pressPoint(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pressPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T s_GlobalDefaultButtonPressPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlobalDefaultButtonPressPoint");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_s_GlobalDefaultButtonPressPoint(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("s_GlobalDefaultButtonPressPoint");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T s_GlobalDefaultButtonReleaseThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GlobalDefaultButtonReleaseThreshold");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_s_GlobalDefaultButtonReleaseThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("s_GlobalDefaultButtonReleaseThreshold");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T kMinButtonPressPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMinButtonPressPoint");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_kMinButtonPressPoint(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kMinButtonPressPoint");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_pressPointOrDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressPointOrDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValueConsideredPressed(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueConsideredPressed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isPressed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPressed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_wasPressedThisFrame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wasPressedThisFrame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_wasReleasedThisFrame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wasReleasedThisFrame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
