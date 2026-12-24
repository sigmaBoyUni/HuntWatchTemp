#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class StringExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "StringExtensions", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToTitleCase(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToTitleCase", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Contains(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* toCheck, int comparisonType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 3);
				return __bnm__method__(source, toCheck, comparisonType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SplitPascalCase(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitPascalCase", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsNullOrWhitespace(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullOrWhitespace", 1);
				return __bnm__method__(str);
			}
			
		};
	}
}
