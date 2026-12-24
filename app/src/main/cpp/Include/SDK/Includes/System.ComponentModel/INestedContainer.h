#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class INestedContainer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "INestedContainer", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Owner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Owner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
