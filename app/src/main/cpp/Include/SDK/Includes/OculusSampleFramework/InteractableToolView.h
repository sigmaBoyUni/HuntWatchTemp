#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableToolView
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableToolView", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: OculusSampleFramework.InteractableTool */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableTool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableTool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ToolActivateState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolActivateState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ToolActivateState(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ToolActivateState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFocusedInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFocusedInteractable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
		}
		
	};
}
