#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef End
#undef Num
#undef Sep
#undef NumOverflow
namespace GlobalNamespace {
	enum class TTT : BNM::Types::byte
	{
		None = 0,
		End = 1,
		Num = 2,
		Sep = 3,
		NumOverflow = 4
	};
}
