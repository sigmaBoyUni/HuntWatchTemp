#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IBindingListView
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IBindingListView", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySort(BNM::IL2CPP::Il2CppObject* sorts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sorts);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Filter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Filter(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Filter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDescriptionCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SortDescriptions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortDescriptions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFilter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFilter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsAdvancedSorting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsAdvancedSorting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsFiltering() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsFiltering", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
