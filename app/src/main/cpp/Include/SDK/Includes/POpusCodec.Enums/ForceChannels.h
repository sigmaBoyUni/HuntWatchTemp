#pragma once
#include <BNMIncludes.hpp>

#undef NoForce
#undef Mono
#undef Stereo
namespace POpusCodec {
	namespace Enums {
		enum class ForceChannels : int
		{
			NoForce = -1000,
			Mono = 1,
			Stereo = 2
		};
	}
}
