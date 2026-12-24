#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class TcpValidationHelpers

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "TcpValidationHelpers", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidatePortNumber(int port) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidatePortNumber", 1);
				return __bnm__method__(port);
			}
			
		};
	}
}
