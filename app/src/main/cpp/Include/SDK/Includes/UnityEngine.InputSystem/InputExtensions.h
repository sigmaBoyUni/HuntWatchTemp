#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputExtensions", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInProgress(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInProgress", 1);
				return __bnm__method__(phase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsEndedOrCanceled(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEndedOrCanceled", 1);
				return __bnm__method__(phase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsActive(int phase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 1);
				return __bnm__method__(phase);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsModifierKey(int key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModifierKey", 1);
				return __bnm__method__(key);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTextInputKey(int key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextInputKey", 1);
				return __bnm__method__(key);
			}
			
		};
	}
}
