#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ListSortDescription : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ListSortDescription", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $PropertyDescriptor$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PropertyDescriptor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyDescriptor */
			void set_$PropertyDescriptor$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PropertyDescriptor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDirection */
			template <typename T = int> T $SortDirection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SortDirection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ListSortDirection */
			void set_$SortDirection$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$SortDirection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PropertyDescriptor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyDescriptor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PropertyDescriptor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PropertyDescriptor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.ListSortDirection */
			template <typename T = int> T get_SortDirection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortDirection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SortDirection(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SortDirection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
