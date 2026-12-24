#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ListView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListView", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShowBoundCollectionSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowBoundCollectionSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShowBoundCollectionSize(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShowBoundCollectionSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShowFoldoutHeader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowFoldoutHeader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShowFoldoutHeader(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShowFoldoutHeader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_HeaderTitle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HeaderTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_HeaderTitle(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_HeaderTitle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T itemsAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_itemsAdded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemsAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T itemsRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemsRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_itemsRemoved(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("itemsRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Label */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EmptyListLabel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EmptyListLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Label */
			void set_m_EmptyListLabel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EmptyListLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Foldout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Foldout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Foldout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Foldout */
			void set_m_Foldout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Foldout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextField */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ArraySizeField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ArraySizeField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextField */
			void set_m_ArraySizeField(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ArraySizeField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Footer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Footer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Footer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Footer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AddButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AddButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Button */
			void set_m_AddButton(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AddButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Button */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RemoveButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RemoveButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Button */
			void set_m_RemoveButton(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RemoveButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ItemAddedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemAddedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_m_ItemAddedCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItemAddedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			template <typename T = void* /*GENERICTYPE*/> T m_ItemRemovedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemRemovedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Collections.Generic.IEnumerable`1<System.Int32>> */
			void set_m_ItemRemovedCallback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ItemRemovedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ItemsSourceSizeChangedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ItemsSourceSizeChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_m_ItemsSourceSizeChangedCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ItemsSourceSizeChangedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ListViewController() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ListViewController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ListViewController */
			void set_m_ListViewController(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ListViewController");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewReorderMode */
			template <typename T = int> T m_ReorderMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReorderMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ListViewReorderMode */
			void set_m_ReorderMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ReorderMode");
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
			template <typename T = BNM::Structures::Mono::String*> static T emptyLabelUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyLabelUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_emptyLabelUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("emptyLabelUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T reorderableUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reorderableUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_reorderableUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("reorderableUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T reorderableItemUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reorderableItemUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_reorderableItemUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("reorderableItemUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T reorderableItemContainerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reorderableItemContainerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_reorderableItemContainerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("reorderableItemContainerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T reorderableItemHandleUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reorderableItemHandleUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_reorderableItemHandleUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("reorderableItemHandleUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T reorderableItemHandleBarUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reorderableItemHandleBarUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_reorderableItemHandleBarUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("reorderableItemHandleBarUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T footerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("footerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_footerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("footerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T foldoutHeaderUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("foldoutHeaderUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_foldoutHeaderUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("foldoutHeaderUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T arraySizeFieldUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arraySizeFieldUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_arraySizeFieldUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("arraySizeFieldUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T listViewWithHeaderUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listViewWithHeaderUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_listViewWithHeaderUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("listViewWithHeaderUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T listViewWithFooterUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listViewWithFooterUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_listViewWithFooterUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("listViewWithFooterUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T scrollViewWithFooterUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollViewWithFooterUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_scrollViewWithFooterUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("scrollViewWithFooterUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T footerAddButtonName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("footerAddButtonName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_footerAddButtonName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("footerAddButtonName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T footerRemoveButtonName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("footerRemoveButtonName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_footerRemoveButtonName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("footerRemoveButtonName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_showBoundCollectionSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showBoundCollectionSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showBoundCollectionSize(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showBoundCollectionSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sourceIncludesArraySize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sourceIncludesArraySize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_showFoldoutHeader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showFoldoutHeader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showFoldoutHeader(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showFoldoutHeader", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupArraySizeField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupArraySizeField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_headerTitle(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_headerTitle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_showAddRemoveFooter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showAddRemoveFooter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showAddRemoveFooter(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showAddRemoveFooter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableFooter(bool enabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableFooter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddItems(int itemCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnArraySizeFieldChanged(void* /*GENERICTYPE*/ evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnArraySizeFieldChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateArraySizeField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateArraySizeField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateEmpty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEmpty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAddClicked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAddClicked", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoveClicked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoveClicked", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_viewController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateVirtualizationController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVirtualizationController", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemAdded(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemsRemoved(void* /*GENERICTYPE*/ indices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemsRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indices);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnItemsSourceSizeChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemsSourceSizeChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewReorderMode */
			template <typename T = int> T get_reorderMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reorderMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_reorderMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reorderMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListViewDragger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDragger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDragger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICollectionDragAndDropController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDragAndDropController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDragAndDropController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostRefresh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostRefresh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAddClickedb__35_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<OnAddClicked>b__35_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
