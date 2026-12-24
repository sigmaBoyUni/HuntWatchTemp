#pragma once
#include <BNMIncludes.hpp>

#undef none
#undef red
#undef blue
namespace GlobalNamespace {
	enum class Team : BNM::Types::byte
	{
		none = 0,
		red = 1,
		blue = 2
	};
}
