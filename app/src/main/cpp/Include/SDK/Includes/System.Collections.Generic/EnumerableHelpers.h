#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class EnumerableHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "EnumerableHelpers", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: T[] */
				template <typename T = void*> static T ToArray(void* /*GENERICTYPE*/ source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 1);
					return __bnm__method__(source);
				}
				
			};
		}
	}
}
