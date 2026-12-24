#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class CursorManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CursorManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isCursorOverriden$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isCursorOverriden$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isCursorOverriden$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isCursorOverriden$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isCursorOverriden() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCursorOverriden", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isCursorOverriden(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isCursorOverriden", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCursor(BNM::IL2CPP::Il2CppObject* cursor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cursor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetCursor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCursor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
