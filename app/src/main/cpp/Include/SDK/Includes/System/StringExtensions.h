#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class StringExtensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "StringExtensions", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SubstringTrim(BNM::Structures::Mono::String* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubstringTrim", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SubstringTrim_1(BNM::Structures::Mono::String* $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubstringTrim", 3);
			return __bnm__method__($value, startIndex, length);
		}
		
	};
}
