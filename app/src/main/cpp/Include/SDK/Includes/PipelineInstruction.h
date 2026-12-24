#pragma once
#include <BNMIncludes.hpp>

#undef Abort
#undef Advance
#undef Pause
#undef Reread
#undef GiveStream
namespace GlobalNamespace {
	enum class PipelineInstruction : int
	{
		Abort = 0,
		Advance = 1,
		Pause = 2,
		Reread = 3,
		GiveStream = 4
	};
}
