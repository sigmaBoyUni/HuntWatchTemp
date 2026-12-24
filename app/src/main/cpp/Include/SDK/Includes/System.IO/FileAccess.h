#pragma once
#include <BNMIncludes.hpp>

#undef Read
#undef Write
#undef ReadWrite
namespace System {
	namespace IO {
		enum class FileAccess : int
		{
			Read = 1,
			Write = 2,
			ReadWrite = 3
		};
	}
}
