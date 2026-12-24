#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpStatusDescription

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpStatusDescription", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Get(int code) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(code);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Get_1(int code) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(code);
			}
			
		};
	}
}
