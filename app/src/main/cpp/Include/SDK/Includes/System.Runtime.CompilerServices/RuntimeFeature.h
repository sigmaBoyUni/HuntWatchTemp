#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class RuntimeFeature

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "RuntimeFeature", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_IsDynamicCodeSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDynamicCodeSupported", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
