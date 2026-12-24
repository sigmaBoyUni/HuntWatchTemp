#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef GZip
#undef Deflate
namespace System {
	namespace Net {
		enum class DecompressionMethods : int
		{
			None = 0,
			GZip = 1,
			Deflate = 2
		};
	}
}
