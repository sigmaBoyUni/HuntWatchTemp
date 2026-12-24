#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class StringUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "StringUtilities", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NicifyByteSize(int bytes, int decimals) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NicifyByteSize", 2);
				return __bnm__method__(bytes, decimals);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FastEndsWith(BNM::Structures::Mono::String* str, BNM::Structures::Mono::String* endsWith) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastEndsWith", 2);
				return __bnm__method__(str, endsWith);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NumberAwareStringCompare(BNM::Structures::Mono::String* a, BNM::Structures::Mono::String* b, bool ignoreLeadingZeroes, bool ignoreWhiteSpace, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberAwareStringCompare", 5);
				return __bnm__method__(a, b, ignoreLeadingZeroes, ignoreWhiteSpace, ignoreCase);
			}
			
		};
	}
}
