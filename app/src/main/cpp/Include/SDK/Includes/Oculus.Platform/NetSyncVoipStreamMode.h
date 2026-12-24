#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Ambisonic
#undef Mono
namespace Oculus {
	namespace Platform {
		enum class NetSyncVoipStreamMode : int
		{
			Unknown = 0,
			Ambisonic = 1,
			Mono = 2
		};
	}
}
