#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef ContentLength
#undef Chunked
#undef Buffer
#undef None
namespace System {
	namespace Net {
		enum class HttpWriteMode : int
		{
			Unknown = 0,
			ContentLength = 1,
			Chunked = 2,
			Buffer = 3,
			None = 4
		};
	}
}
