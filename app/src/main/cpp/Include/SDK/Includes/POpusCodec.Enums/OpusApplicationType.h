#pragma once
#include <BNMIncludes.hpp>

#undef Voip
#undef Audio
#undef RestrictedLowDelay
namespace POpusCodec {
	namespace Enums {
		enum class OpusApplicationType : int
		{
			Voip = 2048,
			Audio = 2049,
			RestrictedLowDelay = 2051
		};
	}
}
