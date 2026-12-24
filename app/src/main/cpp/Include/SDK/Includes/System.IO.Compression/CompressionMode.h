#pragma once
#include <BNMIncludes.hpp>

#undef Decompress
#undef Compress
namespace System {
	namespace IO {
		namespace Compression {
			enum class CompressionMode : int
			{
				Decompress = 0,
				Compress = 1
			};
		}
	}
}
