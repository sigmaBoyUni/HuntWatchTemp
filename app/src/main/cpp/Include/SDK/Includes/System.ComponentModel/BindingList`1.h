#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class BindingList$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "BindingList`1", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T addNewPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addNewPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_addNewPos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("addNewPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T raiseListChangedEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raiseListChangedEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_raiseListChangedEvents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raiseListChangedEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T raiseItemChangedEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raiseItemChangedEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_raiseItemChangedEvents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raiseItemChangedEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _itemTypeProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_itemTypeProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyDescriptorCollection */
			void set__itemTypeProperties(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_itemTypeProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyChangedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _propertyChangedEventHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_propertyChangedEventHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyChangedEventHandler */
			void set__propertyChangedEventHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_propertyChangedEventHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.AddingNewEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onAddingNew() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onAddingNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.AddingNewEventHandler */
			void set__onAddingNew(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onAddingNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ListChangedEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _onListChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onListChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ListChangedEventHandler */
			void set__onListChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onListChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _lastChangeIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastChangeIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__lastChangeIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastChangeIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowNew() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowNew(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowEdit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowEdit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowEdit(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowEdit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowRemove() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowRemove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowRemove(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowRemove");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T userSetAllowNew() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userSetAllowNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_userSetAllowNew(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("userSetAllowNew");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ItemTypeHasDefaultConstructor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ItemTypeHasDefaultConstructor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_AddingNew(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_AddingNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_AddingNew(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_AddingNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAddingNew(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAddingNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FireAddingNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireAddingNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_ListChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ListChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_ListChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ListChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnListChanged(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnListChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RaiseListChangedEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RaiseListChangedEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RaiseListChangedEvents(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RaiseListChangedEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetBindings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetBindings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetItem(int position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FireListChanged(int type, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireListChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertItem(int index, void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveItem(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetItem(int index, void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetItem", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelNew(int itemIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndNew(int itemIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndex);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> T AddNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_IBindingList_AddNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.AddNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AddingNewHandled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddingNewHandled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddNewCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNewCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowNew(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_AllowNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_AllowNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowEdit(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowEdit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_AllowEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_AllowEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowRemove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowRemove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AllowRemove(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AllowRemove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_AllowRemove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_AllowRemove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_SupportsChangeNotification() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_SupportsChangeNotification", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsChangeNotificationCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsChangeNotificationCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_SupportsSearching() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_SupportsSearching", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsSearchingCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSearchingCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_SupportsSorting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_SupportsSorting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsSortingCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSortingCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IBindingList_get_IsSorted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_IsSorted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSortedCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSortedCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_ComponentModel_IBindingList_get_SortProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_SortProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SortPropertyCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortPropertyCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDirection */
			template <typename T = int> T System_ComponentModel_IBindingList_get_SortDirection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.get_SortDirection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDirection */
			template <typename T = int> T get_SortDirectionCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortDirectionCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_ComponentModel_IBindingList_ApplySort(BNM::IL2CPP::Il2CppObject* prop, int direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.ApplySort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop, direction);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySortCore(BNM::IL2CPP::Il2CppObject* prop, int direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySortCore", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop, direction);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_ComponentModel_IBindingList_RemoveSort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.RemoveSort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveSortCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSortCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_ComponentModel_IBindingList_Find(BNM::IL2CPP::Il2CppObject* prop, BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop, key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FindCore(BNM::IL2CPP::Il2CppObject* prop, BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCore", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop, key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_ComponentModel_IBindingList_AddIndex(BNM::IL2CPP::Il2CppObject* prop) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.AddIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_ComponentModel_IBindingList_RemoveIndex(BNM::IL2CPP::Il2CppObject* prop) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IBindingList.RemoveIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prop);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HookPropertyChanged(void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookPropertyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnhookPropertyChanged(void* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookPropertyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Child_PropertyChanged(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Child_PropertyChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T System_ComponentModel_IRaiseItemChangedEvents_get_RaisesItemChangedEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.ComponentModel.IRaiseItemChangedEvents.get_RaisesItemChangedEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
