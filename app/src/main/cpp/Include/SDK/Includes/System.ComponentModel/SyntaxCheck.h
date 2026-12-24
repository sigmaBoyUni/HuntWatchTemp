#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class SyntaxCheck

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "SyntaxCheck", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckMachineName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckMachineName", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckPath(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPath", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckRootedPath(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckRootedPath", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
