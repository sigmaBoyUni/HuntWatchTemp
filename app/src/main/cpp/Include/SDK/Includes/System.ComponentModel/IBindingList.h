#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IBindingList
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IBindingList", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNew", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AllowRemove() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AllowRemove", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsChangeNotification() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsChangeNotification", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsSearching() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSearching", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsSorting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsSorting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSorted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSorted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SortProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDirection */
			template <typename T = int> T get_SortDirection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortDirection", 0);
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
			template <typename T = void> T AddIndex(BNM::IL2CPP::Il2CppObject* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySort(BNM::IL2CPP::Il2CppObject* property, int direction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySort", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, direction);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Find(BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Find", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, key);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveIndex(BNM::IL2CPP::Il2CppObject* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveSort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
