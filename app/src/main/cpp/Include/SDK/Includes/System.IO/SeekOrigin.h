#pragma once
#include <BNMIncludes.hpp>

#undef Begin
#undef Current
#undef End
namespace System {
	namespace IO {
		enum class SeekOrigin : int
		{
			Begin = 0,
			Current = 1,
			End = 2
		};
	}
}
