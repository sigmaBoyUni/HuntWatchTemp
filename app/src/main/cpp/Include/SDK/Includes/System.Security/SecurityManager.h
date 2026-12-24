#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class SecurityManager

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "SecurityManager", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnsureElevatedPermissions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureElevatedPermissions", 0);
				return __bnm__method__();
			}
			
		};
	}
}
