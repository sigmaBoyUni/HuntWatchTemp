#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Cursor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Cursor", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCursor(BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Vector2 hotspot, int cursorMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursor", 3);
			return __bnm__method__(texture, hotspot, cursorMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_visible(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::Cursor::set_visible");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.CursorLockMode */
		template <typename T = int> static T get_lockState() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Cursor::get_lockState");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_lockState(int $value) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Cursor::set_lockState");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCursor_Injected(BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* hotspot, int cursorMode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Cursor::SetCursor_Injected");
			return (T)__bnm__method__(texture, hotspot, cursorMode);
		}
		
	};
}
