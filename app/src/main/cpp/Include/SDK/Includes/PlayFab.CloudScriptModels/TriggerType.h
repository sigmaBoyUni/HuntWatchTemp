#pragma once
#include <BNMIncludes.hpp>

#undef HTTP
#undef Queue
namespace PlayFab {
	namespace CloudScriptModels {
		enum class TriggerType : int
		{
			HTTP = 0,
			Queue = 1
		};
	}
}
