#pragma once
#include <BNMIncludes.hpp>

#undef RequestFatal
#undef ServicePointFatal
#undef Recoverable
#undef Isolated
namespace System {
	namespace Net {
		enum class WebExceptionInternalStatus : int
		{
			RequestFatal = 0,
			ServicePointFatal = 1,
			Recoverable = 2,
			Isolated = 3
		};
	}
}
