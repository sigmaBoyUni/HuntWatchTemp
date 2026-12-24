#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef Data
#undef Token
#undef Parameters
#undef Missing
#undef Extra
#undef Trailer
#undef Header
#undef Padding
#undef Stream
#undef ChannelBindings
#undef TargetHost
#undef ReadOnlyFlag
#undef ReadOnlyWithChecksum
namespace System {
	namespace Net {
		enum class BufferType : int
		{
			Empty = 0,
			Data = 1,
			Token = 2,
			Parameters = 3,
			Missing = 4,
			Extra = 5,
			Trailer = 6,
			Header = 7,
			Padding = 9,
			Stream = 10,
			ChannelBindings = 14,
			TargetHost = 16,
			ReadOnlyFlag = -2147483648,
			ReadOnlyWithChecksum = 268435456
		};
	}
}
