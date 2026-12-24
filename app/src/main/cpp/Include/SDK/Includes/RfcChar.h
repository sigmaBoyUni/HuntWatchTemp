#pragma once
#include <BNMIncludes.hpp>

#undef High
#undef Reg
#undef Ctl
#undef CR
#undef LF
#undef WS
#undef Colon
#undef Delim
namespace GlobalNamespace {
	enum class RfcChar : BNM::Types::byte
	{
		High = 0,
		Reg = 1,
		Ctl = 2,
		CR = 3,
		LF = 4,
		WS = 5,
		Colon = 6,
		Delim = 7
	};
}
