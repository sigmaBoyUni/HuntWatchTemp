#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Busy
#undef Error
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				enum class RequestResult : int
				{
					Success = 0,
					Busy = 1,
					Error = 2
				};
			}
		}
	}
}
