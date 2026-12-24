#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class CanvasGroup : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CanvasGroup", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_alpha() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasGroup::get_alpha");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_alpha(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::CanvasGroup::set_alpha");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_interactable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasGroup::get_interactable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_interactable(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::CanvasGroup::set_interactable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_blocksRaycasts() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasGroup::get_blocksRaycasts");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_blocksRaycasts(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::CanvasGroup::set_blocksRaycasts");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ignoreParentGroups() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasGroup::get_ignoreParentGroups");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsRaycastLocationValid(BNM::Structures::Unity::Vector2 sp, BNM::IL2CPP::Il2CppObject* eventCamera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRaycastLocationValid", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sp, eventCamera);
		}
		
	};
}
