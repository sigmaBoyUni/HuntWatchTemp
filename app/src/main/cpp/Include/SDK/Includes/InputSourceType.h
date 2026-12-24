#pragma once
#include <BNMIncludes.hpp>

#undef Microphone
#undef AudioClip
#undef Factory
namespace GlobalNamespace {
	enum class InputSourceType : int
	{
		Microphone = 0,
		AudioClip = 1,
		Factory = 2
	};
}
