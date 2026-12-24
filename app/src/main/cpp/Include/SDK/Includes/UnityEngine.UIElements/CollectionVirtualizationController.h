#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class CollectionVirtualizationController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "CollectionVirtualizationController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScrollView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollView */
			void set_m_ScrollView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_lastVisibleIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastVisibleIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_visibleItemCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibleItemCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh(bool rebuild) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rebuild);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollToItem(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollToItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize(BNM::Structures::Unity::Vector2 size, int layoutPass) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, layoutPass);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScroll(BNM::Structures::Unity::Vector2 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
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
			template <typename T = void> T OnFocus(BNM::IL2CPP::Il2CppObject* leafTarget) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leafTarget);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBlur(BNM::IL2CPP::Il2CppObject* willFocus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBlur", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](willFocus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBackground", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> T get_activeItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReplaceActiveItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceActiveItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			
		};
	}
}
