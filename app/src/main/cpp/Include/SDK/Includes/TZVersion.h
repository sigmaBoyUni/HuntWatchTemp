#pragma once
#include <BNMIncludes.hpp>

#undef V1
#undef V2
#undef V3
namespace GlobalNamespace {
	enum class TZVersion : BNM::Types::byte
	{
		V1 = 0,
		V2 = 1,
		V3 = 2
	};
}
