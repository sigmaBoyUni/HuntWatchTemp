#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ComponentCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ComponentCollection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			
		};
	}
}
