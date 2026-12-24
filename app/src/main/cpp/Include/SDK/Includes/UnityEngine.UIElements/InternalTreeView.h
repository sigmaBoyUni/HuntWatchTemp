#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class InternalTreeView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "InternalTreeView", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ListViewName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ListViewName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ListViewName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ListViewName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ItemToggleName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ItemToggleName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ItemToggleName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ItemToggleName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ItemIndentsContainerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ItemIndentsContainerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ItemIndentsContainerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ItemIndentsContainerName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ItemIndentName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ItemIndentName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ItemIndentName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ItemIndentName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ItemContentContainerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ItemContentContainerName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ItemContentContainerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ItemContentContainerName");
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
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem>> */
			template <typename T = void* /*GENERICTYPE*/> T onItemsChosen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onItemsChosen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem>> */
			void set_onItemsChosen(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onItemsChosen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem>> */
			template <typename T = void* /*GENERICTYPE*/> T onSelectionChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onSelectionChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem>> */
			void set_onSelectionChange(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onSelectionChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_SelectedItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ITreeViewItem> */
			void set_m_SelectedItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectedItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_BindItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.ITreeViewItem> */
			void set_m_BindItem(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BindItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T $unbindItem$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$unbindItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.ITreeViewItem> */
			void set_$unbindItem$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$unbindItem$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_RootItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RootItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IList`1<UnityEngine.UIElements.ITreeViewItem> */
			void set_m_RootItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RootItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_ExpandedItemIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExpandedItemIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_ExpandedItemIds(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ExpandedItemIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.InternalTreeView/TreeViewItemWrapper> */
			template <typename T = void* /*GENERICTYPE*/> T m_ItemWrappers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemWrappers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.InternalTreeView/TreeViewItemWrapper> */
			void set_m_ItemWrappers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItemWrappers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ListView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ListView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ListView */
			void set_m_ListView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ListView");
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
			
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> T get_unbindItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unbindItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_itemHeight(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_itemHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showBorder(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showBorder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_selectionType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectionType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showAlternatingRowBackgrounds(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showAlternatingRowBackgrounds", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = void> T OnViewDataReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.ITreeViewItem> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllItems(void* /*GENERICTYPE*/ rootItems) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllItems", 1);
				return __bnm__method__(rootItems);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ListViewRefresh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListViewRefresh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemsChosen(void* /*GENERICTYPE*/ chosenItems) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemsChosen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chosenItems);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSelectionChange(void* /*GENERICTYPE*/ selectedListItems) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectionChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectedListItems);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTreeViewMouseUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTreeViewMouseUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemMouseUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemMouseUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeTreeItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeTreeItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnbindTreeItem(BNM::IL2CPP::Il2CppObject* element, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnbindTreeItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BindTreeItem(BNM::IL2CPP::Il2CppObject* element, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindTreeItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, index);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetItemId(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetItemId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsExpandedByIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsExpandedByIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CollapseItemByIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollapseItemByIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExpandItemByIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandItemByIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ToggleExpandedState(void* /*GENERICTYPE*/ evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToggleExpandedState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateWrappers(void* /*GENERICTYPE*/ treeViewItems, int depth, BNM::IL2CPP::Il2CppObject* wrappers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWrappers", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](treeViewItems, depth, wrappers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegenerateWrappers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegenerateWrappers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomStyleResolved(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomStyleResolved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			
		};
	}
}
