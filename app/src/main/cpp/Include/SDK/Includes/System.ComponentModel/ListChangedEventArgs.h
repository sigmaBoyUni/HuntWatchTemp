#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ListChangedEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ListChangedEventArgs", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.ListChangedType */
			template <typename T = int> T $ListChangedType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ListChangedType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ListChangedType */
			void set_$ListChangedType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ListChangedType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $NewIndex$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$NewIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$NewIndex$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$NewIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $OldIndex$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OldIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$OldIndex$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$OldIndex$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			
			/* @brief Orig Type: System.ComponentModel.ListChangedType */
			template <typename T = int> T get_ListChangedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ListChangedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NewIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_OldIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OldIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PropertyDescriptor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyDescriptor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
