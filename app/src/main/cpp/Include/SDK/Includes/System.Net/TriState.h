#pragma once
#include <BNMIncludes.hpp>

#undef Unspecified
#undef False
#undef True
namespace System {
	namespace Net {
		enum class TriState : int
		{
			Unspecified = -1,
			False = 0,
			True = 1
		};
	}
}
