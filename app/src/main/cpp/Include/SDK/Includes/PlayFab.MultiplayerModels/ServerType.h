#pragma once
#include <BNMIncludes.hpp>

#undef Container
#undef Process
namespace PlayFab {
	namespace MultiplayerModels {
		enum class ServerType : int
		{
			Container = 0,
			Process = 1
		};
	}
}
