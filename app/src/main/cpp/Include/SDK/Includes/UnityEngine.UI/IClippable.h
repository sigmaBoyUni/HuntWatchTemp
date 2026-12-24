#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IClippable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IClippable", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecalculateClipping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateClipping", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cull(BNM::Structures::Unity::Rect clipRect, bool validRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cull", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipRect, validRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetClipRect(BNM::Structures::Unity::Rect $value, bool validRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClipRect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, validRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetClipSoftness(BNM::Structures::Unity::Vector2 clipSoftness) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClipSoftness", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipSoftness);
			}
			
		};
	}
}
