#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class InputFocus : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "InputFocus", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InputFocusAcquired() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputFocusAcquired");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_InputFocusAcquired(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InputFocusAcquired");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T InputFocusLost() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputFocusLost");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_InputFocusLost(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InputFocusLost");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T hadInputFocus() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hadInputFocus");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_hadInputFocus(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hadInputFocus");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_InputFocusAcquired(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_InputFocusAcquired", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_InputFocusAcquired(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_InputFocusAcquired", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_InputFocusLost(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_InputFocusLost", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_InputFocusLost(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_InputFocusLost", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_hasInputFocus() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasInputFocus", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
