#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Read
#undef Write
#undef ReadWrite
#undef Delete
#undef Inheritable
namespace System {
	namespace IO {
		enum class FileShare : int
		{
			None = 0,
			Read = 1,
			Write = 2,
			ReadWrite = 3,
			Delete = 4,
			Inheritable = 16
		};
	}
}
