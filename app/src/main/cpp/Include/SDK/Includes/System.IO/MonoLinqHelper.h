#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class MonoLinqHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "MonoLinqHelper", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T ToArray(void* /*GENERICTYPE*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 1);
				return __bnm__method__(source);
			}
			
		};
	}
}
