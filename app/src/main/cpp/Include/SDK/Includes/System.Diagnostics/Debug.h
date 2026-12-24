#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class Debug

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "Debug", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteLine(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__(message);
			}
			
		};
	}
}
