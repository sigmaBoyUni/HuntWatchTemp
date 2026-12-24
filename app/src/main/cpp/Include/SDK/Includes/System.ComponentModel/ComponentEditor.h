#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ComponentEditor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ComponentEditor", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EditComponent(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EditComponent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EditComponent_1(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EditComponent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, component);
			}
			
		};
	}
}
