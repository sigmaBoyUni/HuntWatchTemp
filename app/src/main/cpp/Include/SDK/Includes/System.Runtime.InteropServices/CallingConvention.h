#pragma once
#include <BNMIncludes.hpp>

#undef Winapi
#undef Cdecl
#undef StdCall
#undef ThisCall
#undef FastCall
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class CallingConvention : int
			{
				Winapi = 1,
				Cdecl = 2,
				StdCall = 3,
				ThisCall = 4,
				FastCall = 5
			};
		}
	}
}
