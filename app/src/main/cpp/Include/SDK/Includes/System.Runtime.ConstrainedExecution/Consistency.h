#pragma once
#include <BNMIncludes.hpp>

#undef MayCorruptProcess
#undef MayCorruptAppDomain
#undef MayCorruptInstance
#undef WillNotCorruptState
namespace System {
	namespace Runtime {
		namespace ConstrainedExecution {
			enum class Consistency : int
			{
				MayCorruptProcess = 0,
				MayCorruptAppDomain = 1,
				MayCorruptInstance = 2,
				WillNotCorruptState = 3
			};
		}
	}
}
