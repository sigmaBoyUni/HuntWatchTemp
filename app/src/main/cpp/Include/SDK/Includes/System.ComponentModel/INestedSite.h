#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class INestedSite
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "INestedSite", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
