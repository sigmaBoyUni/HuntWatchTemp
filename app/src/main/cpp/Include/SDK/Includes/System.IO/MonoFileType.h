#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Disk
#undef Char
#undef Pipe
#undef Remote
namespace System {
	namespace IO {
		enum class MonoFileType : int
		{
			Unknown = 0,
			Disk = 1,
			Char = 2,
			Pipe = 3,
			Remote = 32768
		};
	}
}
