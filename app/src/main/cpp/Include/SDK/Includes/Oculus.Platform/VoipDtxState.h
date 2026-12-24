#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Enabled
#undef Disabled
namespace Oculus {
	namespace Platform {
		enum class VoipDtxState : int
		{
			Unknown = 0,
			Enabled = 1,
			Disabled = 2
		};
	}
}
