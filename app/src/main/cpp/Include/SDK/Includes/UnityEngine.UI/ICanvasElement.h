#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ICanvasElement
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ICanvasElement", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int executing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](executing);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDestroyed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDestroyed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
