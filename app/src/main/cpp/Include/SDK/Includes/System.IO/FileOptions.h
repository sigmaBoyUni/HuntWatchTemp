#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef WriteThrough
#undef Asynchronous
#undef RandomAccess
#undef DeleteOnClose
#undef SequentialScan
#undef Encrypted
namespace System {
	namespace IO {
		enum class FileOptions : int
		{
			None = 0,
			WriteThrough = -2147483648,
			Asynchronous = 1073741824,
			RandomAccess = 268435456,
			DeleteOnClose = 67108864,
			SequentialScan = 134217728,
			Encrypted = 16384
		};
	}
}
