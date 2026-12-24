#pragma once
#include <BNMIncludes.hpp>

#undef Delay2dot5ms
#undef Delay5ms
#undef Delay10ms
#undef Delay20ms
#undef Delay40ms
#undef Delay60ms
namespace POpusCodec {
	namespace Enums {
		enum class Delay : int
		{
			Delay2dot5ms = 5,
			Delay5ms = 10,
			Delay10ms = 20,
			Delay20ms = 40,
			Delay40ms = 80,
			Delay60ms = 120
		};
	}
}
