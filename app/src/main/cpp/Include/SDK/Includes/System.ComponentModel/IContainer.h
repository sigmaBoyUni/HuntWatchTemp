#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IContainer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IContainer", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, name);
			}
			/* @brief Orig Type: System.ComponentModel.ComponentCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Components() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Components", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			
		};
	}
}
