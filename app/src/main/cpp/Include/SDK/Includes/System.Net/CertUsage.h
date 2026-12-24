#pragma once
#include <BNMIncludes.hpp>

#undef MatchTypeAnd
#undef MatchTypeOr
namespace System {
	namespace Net {
		enum class CertUsage : int
		{
			MatchTypeAnd = 0,
			MatchTypeOr = 1
		};
	}
}
