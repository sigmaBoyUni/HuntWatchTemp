#pragma once
#include <BNMIncludes.hpp>

#undef Initialize
#undef Continue
#undef ReadDone
#undef Complete
namespace Mono {
	namespace Net {
		namespace Security {
			enum class AsyncOperationStatus : int
			{
				Initialize = 0,
				Continue = 1,
				ReadDone = 2,
				Complete = 3
			};
		}
	}
}
