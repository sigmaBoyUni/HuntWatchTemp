#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VerticalVirtualizationController$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VerticalVirtualizationController`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ListView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ListView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			void set_m_ListView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ListView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pool.ObjectPool`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_Pool() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pool.ObjectPool`1<T> */
			void set_m_Pool(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Pool");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_ActiveItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<T> */
			void set_m_ActiveItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActiveItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_LastFocusedElementIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastFocusedElementIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_LastFocusedElementIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastFocusedElementIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_LastFocusedElementTreeChildIndexes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastFocusedElementTreeChildIndexes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_LastFocusedElementTreeChildIndexes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastFocusedElementTreeChildIndexes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FirstVisibleIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstVisibleIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FirstVisibleIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstVisibleIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<T,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T m_VisibleItemPredicateDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisibleItemPredicateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<T,System.Boolean> */
			void set_m_VisibleItemPredicateDelegate(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_VisibleItemPredicateDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T m_ScrollInsertionList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollInsertionList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<T> */
			void set_m_ScrollInsertionList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ScrollInsertionList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T k_EmptyRows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EmptyRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_k_EmptyRows(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_EmptyRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> T get_activeItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T VisibleItemPredicate(void* i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VisibleItemPredicate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T get_firstVisibleItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstVisibleItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T get_lastVisibleItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastVisibleItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_visibleItemCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibleItemCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_lastVisibleIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastVisibleIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_lastHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Refresh(bool rebuild) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Refresh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rebuild);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Setup(void* recycledItem, int newIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recycledItem, newIndex);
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
			template <typename T = void> T HandleFocus(BNM::IL2CPP::Il2CppObject* recycledItem, int previousIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFocus", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](recycledItem, previousIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBackground", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReplaceActiveItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceActiveItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T GetOrMakeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrMakeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReleaseItem(int activeItemsIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeItemsIndex);
			}
			
		};
	}
}
