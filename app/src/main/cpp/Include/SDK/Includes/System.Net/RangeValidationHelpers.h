#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class RangeValidationHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "RangeValidationHelpers", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateRange(int actual, int fromAllowed, int toAllowed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateRange", 3);
				return __bnm__method__(actual, fromAllowed, toAllowed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateSegment(void* /*GENERICTYPE*/ segment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSegment", 1);
				return __bnm__method__(segment);
			}
			
		};
	}
}
