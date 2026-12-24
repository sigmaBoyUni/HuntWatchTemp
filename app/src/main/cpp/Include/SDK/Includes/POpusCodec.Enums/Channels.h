#pragma once
#include <BNMIncludes.hpp>

#undef Mono
#undef Stereo
namespace POpusCodec {
	namespace Enums {
		enum class Channels : int
		{
			Mono = 1,
			Stereo = 2
		};
	}
}
