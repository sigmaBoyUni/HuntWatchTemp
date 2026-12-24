#pragma once
#include <BNMIncludes.hpp>

#undef Continue
#undef ReadWait
#undef WriteWait
namespace System {
	namespace Net {
		enum class HttpProcessingResult : int
		{
			Continue = 0,
			ReadWait = 1,
			WriteWait = 2
		};
	}
}
