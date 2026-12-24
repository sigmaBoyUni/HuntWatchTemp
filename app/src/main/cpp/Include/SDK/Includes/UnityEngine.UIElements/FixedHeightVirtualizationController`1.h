#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class FixedHeightVirtualizationController$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "FixedHeightVirtualizationController`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_resolvedItemHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resolvedItemHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VisibleItemPredicate(void* i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VisibleItemPredicate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetIndexFromPosition(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexFromPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetItemHeight(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollToItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollToItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize(BNM::Structures::Unity::Vector2 size, int layoutPass) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, layoutPass);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScroll(BNM::Structures::Unity::Vector2 scrollOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scrollOffset);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetOrMakeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrMakeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
