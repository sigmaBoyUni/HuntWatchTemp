#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class InstanceCreationEditor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "InstanceCreationEditor", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Text() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Text", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstance(BNM::IL2CPP::Il2CppObject* context, BNM::MonoType* instanceType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, instanceType);
			}
			
		};
	}
}
