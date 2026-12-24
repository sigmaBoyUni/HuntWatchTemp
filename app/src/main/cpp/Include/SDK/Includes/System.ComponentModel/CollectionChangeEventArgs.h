#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class CollectionChangeEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "CollectionChangeEventArgs", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.CollectionChangeAction */
			template <typename T = int> T $Action$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Action$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.CollectionChangeAction */
			void set_$Action$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Action$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Element$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Element$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_$Element$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Element$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.CollectionChangeAction */
			template <typename T = int> T get_Action() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Action", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Element() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Element", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
