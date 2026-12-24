#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Status
#undef Headers
#undef Content
#undef Aborted
namespace System {
	namespace Net {
		enum class ReadState : int
		{
			None = 0,
			Status = 1,
			Headers = 2,
			Content = 3,
			Aborted = 4
		};
	}
}
