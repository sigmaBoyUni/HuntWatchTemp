#pragma once
#include <BNMIncludes.hpp>

#undef Sampling08000
#undef Sampling12000
#undef Sampling16000
#undef Sampling24000
#undef Sampling48000
namespace POpusCodec {
	namespace Enums {
		enum class SamplingRate : int
		{
			Sampling08000 = 8000,
			Sampling12000 = 12000,
			Sampling16000 = 16000,
			Sampling24000 = 24000,
			Sampling48000 = 48000
		};
	}
}
