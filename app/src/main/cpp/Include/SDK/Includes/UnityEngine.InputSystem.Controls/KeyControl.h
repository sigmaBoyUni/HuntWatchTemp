#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Controls {
			class KeyControl : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Controls", "KeyControl", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Key */
				template <typename T = int> T $keyCode$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$keyCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Key */
				void set_$keyCode$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$keyCode$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ScanCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScanCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ScanCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScanCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.Key */
				template <typename T = int> T get_keyCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keyCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_keyCode(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_keyCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_scanCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scanCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RefreshConfiguration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshConfiguration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
