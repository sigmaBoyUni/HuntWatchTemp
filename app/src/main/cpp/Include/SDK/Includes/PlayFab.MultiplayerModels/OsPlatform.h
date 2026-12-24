#pragma once
#include <BNMIncludes.hpp>

#undef Windows
#undef Linux
namespace PlayFab {
	namespace MultiplayerModels {
		enum class OsPlatform : int
		{
			Windows = 0,
			Linux = 1
		};
	}
}
