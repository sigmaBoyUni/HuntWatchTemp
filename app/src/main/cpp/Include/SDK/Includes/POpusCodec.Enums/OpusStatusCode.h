#pragma once
#include <BNMIncludes.hpp>

#undef OK
#undef BadArguments
#undef BufferTooSmall
#undef InternalError
#undef InvalidPacket
#undef Unimplemented
#undef InvalidState
#undef AllocFail
namespace POpusCodec {
	namespace Enums {
		enum class OpusStatusCode : int
		{
			OK = 0,
			BadArguments = -1,
			BufferTooSmall = -2,
			InternalError = -3,
			InvalidPacket = -4,
			Unimplemented = -5,
			InvalidState = -6,
			AllocFail = -7
		};
	}
}
