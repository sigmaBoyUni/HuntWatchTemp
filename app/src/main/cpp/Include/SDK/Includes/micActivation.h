#pragma once
#include <BNMIncludes.hpp>

#undef HoldToSpeak
#undef PushToSpeak
#undef ConstantSpeak
namespace GlobalNamespace {
	enum class micActivation : int
	{
		HoldToSpeak = 0,
		PushToSpeak = 1,
		ConstantSpeak = 2
	};
}
