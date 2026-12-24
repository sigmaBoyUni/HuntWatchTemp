#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ListDrawerSettingsAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ListDrawerSettingsAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideAddButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideAddButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideAddButton(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideAddButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideRemoveButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideRemoveButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideRemoveButton(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideRemoveButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ListElementLabelName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ListElementLabelName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ListElementLabelName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ListElementLabelName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CustomAddFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomAddFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_CustomAddFunction(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CustomAddFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CustomRemoveIndexFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomRemoveIndexFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_CustomRemoveIndexFunction(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CustomRemoveIndexFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CustomRemoveElementFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomRemoveElementFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_CustomRemoveElementFunction(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CustomRemoveElementFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T OnBeginListElementGUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnBeginListElementGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_OnBeginListElementGUI(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OnBeginListElementGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T OnEndListElementGUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnEndListElementGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_OnEndListElementGUI(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OnEndListElementGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AlwaysAddDefaultValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AlwaysAddDefaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AlwaysAddDefaultValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AlwaysAddDefaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddCopiesLastElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AddCopiesLastElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_AddCopiesLastElement(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AddCopiesLastElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ElementColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ElementColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ElementColor(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ElementColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T onTitleBarGUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onTitleBarGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_onTitleBarGUI(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("onTitleBarGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T numberOfItemsPerPage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberOfItemsPerPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_numberOfItemsPerPage(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numberOfItemsPerPage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T paging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_paging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("paging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T draggable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("draggable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_draggable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("draggable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showItemCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showItemCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showItemCount(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showItemCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T pagingHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pagingHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_pagingHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pagingHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T draggableHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("draggableHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_draggableHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("draggableHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isReadOnlyHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadOnlyHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isReadOnlyHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isReadOnlyHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showItemCountHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showItemCountHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showItemCountHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showItemCountHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T expanded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_expanded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T expandedHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expandedHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_expandedHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expandedHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T numberOfItemsPerPageHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberOfItemsPerPageHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_numberOfItemsPerPageHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("numberOfItemsPerPageHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showIndexLabels() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showIndexLabels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showIndexLabels(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showIndexLabels");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T showIndexLabelsHasValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showIndexLabelsHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_showIndexLabelsHasValue(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("showIndexLabelsHasValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowPaging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowPaging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ShowPaging(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShowPaging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DraggableItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DraggableItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DraggableItems(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DraggableItems", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NumberOfItemsPerPage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberOfItemsPerPage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NumberOfItemsPerPage(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NumberOfItemsPerPage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsReadOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsReadOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowItemCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowItemCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ShowItemCount(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShowItemCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Expanded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expanded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expanded(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expanded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowIndexLabels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowIndexLabels", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ShowIndexLabels(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShowIndexLabels", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_OnTitleBarGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnTitleBarGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OnTitleBarGUI(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnTitleBarGUI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PagingHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PagingHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowItemCountHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowItemCountHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_NumberOfItemsPerPageHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberOfItemsPerPageHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DraggableHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DraggableHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnlyHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnlyHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExpandedHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpandedHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShowIndexLabelsHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShowIndexLabelsHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
