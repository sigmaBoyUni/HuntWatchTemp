#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ArgumentNull
#undef Format
#undef FormatWithParameter
#undef Overflow
namespace GlobalNamespace {
	enum class ParseFailureKind : BNM::Types::byte
	{
		None = 0,
		ArgumentNull = 1,
		Format = 2,
		FormatWithParameter = 3,
		Overflow = 4
	};
}
