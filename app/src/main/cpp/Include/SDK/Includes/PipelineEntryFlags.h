#pragma once
#include <BNMIncludes.hpp>

#undef UserCommand
#undef GiveDataStream
#undef CreateDataConnection
#undef DontLogParameter
namespace GlobalNamespace {
	enum class PipelineEntryFlags : int
	{
		UserCommand = 1,
		GiveDataStream = 2,
		CreateDataConnection = 4,
		DontLogParameter = 8
	};
}
