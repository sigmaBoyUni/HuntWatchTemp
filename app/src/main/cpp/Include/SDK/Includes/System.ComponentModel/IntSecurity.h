#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IntSecurity

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IntSecurity", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T UnsafeGetFullPath(BNM::Structures::Mono::String* fileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeGetFullPath", 1);
				return __bnm__method__(fileName);
			}
			
		};
	}
}
