#pragma once
#include <BNMIncludes.hpp>

#undef Auto
#undef Voice
#undef Music
namespace POpusCodec {
	namespace Enums {
		enum class SignalHint : int
		{
			Auto = -1000,
			Voice = 3001,
			Music = 3002
		};
	}
}
