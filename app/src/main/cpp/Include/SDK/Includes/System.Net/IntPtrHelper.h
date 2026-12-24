#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IntPtrHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IntPtrHelper", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Add(BNM::Types::nuint a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Subtract(BNM::Types::nuint a, BNM::Types::nuint b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(a, b);
			}
			
		};
	}
}
