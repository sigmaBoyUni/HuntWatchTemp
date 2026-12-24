#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseVerticalCollectionView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseVerticalCollectionView", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> T onItemsChosen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onItemsChosen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Object>> */
			void set_onItemsChosen(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onItemsChosen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Object>> */
			template <typename T = void* /*GENERICTYPE*/> T onSelectionChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onSelectionChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Object>> */
			void set_onSelectionChange(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onSelectionChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T onSelectedIndicesChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onSelectedIndicesChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_onSelectedIndicesChange(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onSelectedIndicesChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<System.Int32,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T itemIndexChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemIndexChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.Int32,System.Int32> */
			void set_itemIndexChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemIndexChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T itemsSourceChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsSourceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_itemsSourceChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("itemsSourceChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.Int32,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_GetItemId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GetItemId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.Int32,System.Int32> */
			void set_m_GetItemId(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GetItemId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_MakeItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MakeItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<UnityEngine.UIElements.VisualElement> */
			void set_m_MakeItem(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MakeItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_BindItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			void set_m_BindItem(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BindItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T $unbindItem$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$unbindItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			void set_$unbindItem$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$unbindItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T $destroyItem$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$destroyItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<UnityEngine.UIElements.VisualElement> */
			void set_$destroyItem$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$destroyItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SelectionType */
			template <typename T = int> T m_SelectionType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.SelectionType */
			void set_m_SelectionType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectionType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> static T k_EmptyItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EmptyItems");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ReusableCollectionItem> */
			static void set_k_EmptyItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_EmptyItems");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HorizontalScrollingEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollingEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HorizontalScrollingEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollingEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.AlternatingRowBackground */
			template <typename T = int> T m_ShowAlternatingRowBackgrounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowAlternatingRowBackgrounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.AlternatingRowBackground */
			void set_m_ShowAlternatingRowBackgrounds(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ShowAlternatingRowBackgrounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_DefaultItemHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultItemHeight");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_DefaultItemHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_DefaultItemHeight");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FixedItemHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedItemHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FixedItemHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FixedItemHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ItemHeightIsInline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemHeightIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ItemHeightIsInline(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ItemHeightIsInline");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionVirtualizationMethod */
			template <typename T = int> T m_VirtualizationMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VirtualizationMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CollectionVirtualizationMethod */
			void set_m_VirtualizationMethod(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VirtualizationMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: UnityEngine.UIElements.CollectionViewController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ViewController() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ViewController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CollectionViewController */
			void set_m_ViewController(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ViewController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionVirtualizationController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VirtualizationController() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VirtualizationController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CollectionVirtualizationController */
			void set_m_VirtualizationController(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VirtualizationController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.KeyboardNavigationManipulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NavigationManipulator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NavigationManipulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.KeyboardNavigationManipulator */
			void set_m_NavigationManipulator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NavigationManipulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_ScrollOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_ScrollOffset(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_ScrollOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_SelectedIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_SelectedIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_SelectedIndices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_SelectedIndices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectedIndices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T m_SelectedItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			void set_m_SelectedItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectedItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_LastHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_LastHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LastHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsRangeSelectionDirectionUp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsRangeSelectionDirectionUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsRangeSelectionDirectionUp(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsRangeSelectionDirectionUp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewDragger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Dragger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dragger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ListViewDragger */
			void set_m_Dragger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Dragger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ItemHeightProperty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ItemHeightProperty");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.CustomStyleProperty`1<System.Int32> */
			static void set_s_ItemHeightProperty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ItemHeightProperty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<System.Int32,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_ItemIndexChangedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemIndexChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<System.Int32,System.Int32> */
			void set_m_ItemIndexChangedCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItemIndexChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemsSourceChangedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemsSourceChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_ItemsSourceChangedCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemsSourceChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T borderUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("borderUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_borderUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("borderUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T itemUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_itemUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T dragHoverBarUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragHoverBarUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_dragHoverBarUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dragHoverBarUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T itemDragHoverUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemDragHoverUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_itemDragHoverUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemDragHoverUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T itemSelectedVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemSelectedVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_itemSelectedVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemSelectedVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T itemAlternativeBackgroundUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemAlternativeBackgroundUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_itemAlternativeBackgroundUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemAlternativeBackgroundUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T listScrollViewUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listScrollViewUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_listScrollViewUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("listScrollViewUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T backgroundFillUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backgroundFillUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_backgroundFillUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("backgroundFillUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_TouchDownPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchDownPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_TouchDownPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TouchDownPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onItemsChosen(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onItemsChosen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onItemsChosen(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onItemsChosen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_onSelectionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onSelectionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_onSelectionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onSelectionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Func`2<System.Int32,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T get_getItemId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_getItemId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_getItemId(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_getItemId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.IList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_itemsSource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_itemsSource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_itemsSource(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_itemsSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sourceIncludesArraySize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceIncludesArraySize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Func`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T get_makeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_makeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_makeItem(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_makeItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T get_bindItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_bindItem(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bindItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T get_unbindItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unbindItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_unbindItem(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_unbindItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Action`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T get_destroyItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_destroyItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_destroyItem(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_destroyItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contentContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.SelectionType */
			template <typename T = int> T get_selectionType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectionType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectionType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectionType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_selectedIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectedIndex(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectedIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T get_selectedIndices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedIndices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ReusableCollectionItem> */
			template <typename T = void* /*GENERICTYPE*/> T get_activeItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activeItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scrollView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewDragger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionViewController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_viewController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionVirtualizationController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_virtualizationController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualizationController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ResolveItemHeight(float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveItemHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showBorder(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showBorder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_reorderable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reorderable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_reorderable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reorderable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScrollingEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollingEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.AlternatingRowBackground */
			template <typename T = int> T get_showAlternatingRowBackgrounds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showAlternatingRowBackgrounds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showAlternatingRowBackgrounds(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showAlternatingRowBackgrounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionVirtualizationMethod */
			template <typename T = int> T get_virtualizationMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualizationMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_virtualizationMethod(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualizationMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fixedItemHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedItemHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fixedItemHeight(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedItemHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_lastHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateVirtualizationController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVirtualizationController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionVirtualizationController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateVirtualizationController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateVirtualizationController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateVirtualizationController_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVirtualizationController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.CollectionViewController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateViewController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateViewController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateViewController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateViewController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetViewController(BNM::IL2CPP::Il2CppObject* controller) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetViewController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewDragger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDragger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDragger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeDragAndDropController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDragAndDropController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICollectionDragAndDropController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDragAndDropController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDragAndDropController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasValidDataAndBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasValidDataAndBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemIndexChanged(int srcIndex, int dstIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemIndexChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](srcIndex, dstIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemsSourceChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemsSourceChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefreshSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostRefresh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostRefresh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollToItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollToItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScroll(BNM::Structures::Unity::Vector2 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Resize(BNM::Structures::Unity::Vector2 size, int layoutPass) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, layoutPass);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAttachToPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAttachToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDetachFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDetachFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Apply(int op, bool shiftKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op, shiftKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Apply_1(int op, BNM::IL2CPP::Il2CppObject* sourceEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op, sourceEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCancel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointerDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessPointerUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelect(BNM::Structures::Unity::Vector2 localPosition, int clickCount, bool actionKey, bool shiftKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelect", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition, clickCount, actionKey, shiftKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoRangeSelection(int rangeSelectionFinalIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRangeSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rangeSelectionFinalIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessSingleClick(int clickedIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSingleClick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clickedIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectAll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToSelection(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToSelection_1(void* /*GENERICTYPE*/ indexes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indexes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToSelectionWithoutValidation(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToSelectionWithoutValidation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromSelection(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromSelectionWithoutValidation(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromSelectionWithoutValidation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelection(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelection_1(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelectionWithoutNotify(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectionWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelectionInternal(void* /*GENERICTYPE*/ indices, bool sendNotification) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectionInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices, sendNotification);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T NotifyOfSelectionChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyOfSelectionChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSelectionWithoutValidation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelectionWithoutValidation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSizeChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSizeChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomStyleResolved(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomStyleResolved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__143_0(float v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__143_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Applyg__HandleSelectionAndScroll$164_0(int index, BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Apply>g__HandleSelectionAndScroll|164_0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, _);
			}
			
		};
	}
}
