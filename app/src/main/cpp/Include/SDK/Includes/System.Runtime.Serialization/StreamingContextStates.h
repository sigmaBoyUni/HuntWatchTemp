#pragma once
#include <BNMIncludes.hpp>

#undef CrossProcess
#undef CrossMachine
#undef File
#undef Persistence
#undef Remoting
#undef Other
#undef Clone
#undef CrossAppDomain
#undef All
namespace System {
	namespace Runtime {
		namespace Serialization {
			enum class StreamingContextStates : int
			{
				CrossProcess = 1,
				CrossMachine = 2,
				File = 4,
				Persistence = 8,
				Remoting = 16,
				Other = 32,
				Clone = 64,
				CrossAppDomain = 128,
				All = 255
			};
		}
	}
}
