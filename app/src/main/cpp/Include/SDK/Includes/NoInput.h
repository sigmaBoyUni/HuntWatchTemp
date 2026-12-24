#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NoInput : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NoInput", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetButtonDown(BNM::Structures::Mono::String* button) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetButtonDown", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](button);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetAxisRaw(BNM::Structures::Mono::String* axis) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAxisRaw", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_touchCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Touch */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTouch(int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_mousePresent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mousePresent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
