#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef EscapedCanonical
#undef DisplayCanonical
#undef DotSlashAttn
#undef DotSlashEscaped
#undef BackslashInPath
#undef ReservedFound
#undef NotIriCanonical
#undef FoundNonAscii
namespace GlobalNamespace {
	enum class Check : int
	{
		None = 0,
		EscapedCanonical = 1,
		DisplayCanonical = 2,
		DotSlashAttn = 4,
		DotSlashEscaped = 128,
		BackslashInPath = 16,
		ReservedFound = 32,
		NotIriCanonical = 64,
		FoundNonAscii = 8
	};
}
