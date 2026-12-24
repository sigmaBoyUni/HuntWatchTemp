#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IUIActions
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IUIActions", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnNavigate(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNavigate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSubmit(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubmit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCancel(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPoint(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnClick(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClick", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnScrollWheel(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScrollWheel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnMiddleClick(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMiddleClick", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRightClick(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRightClick", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTrackedDevicePosition(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackedDevicePosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTrackedDeviceOrientation(BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTrackedDeviceOrientation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
		}
		
	};
}
