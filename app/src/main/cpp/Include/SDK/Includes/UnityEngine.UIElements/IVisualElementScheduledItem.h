#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IVisualElementScheduledItem
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IVisualElementScheduledItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resume() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resume", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Pause() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pause", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteLater(int64_t delayMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteLater", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delayMs);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = UnityEngine::UIElements::IVisualElementScheduledItem*> T StartingIn(int64_t delayMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartingIn", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delayMs);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = UnityEngine::UIElements::IVisualElementScheduledItem*> T Every(int64_t intervalMs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Every", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](intervalMs);
			}
			
		};
	}
}
