#pragma once
#include <BNMIncludes.hpp>

#undef SelectRead
#undef SelectWrite
#undef SelectError
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SelectMode : int
			{
				SelectRead = 0,
				SelectWrite = 1,
				SelectError = 2
			};
		}
	}
}
