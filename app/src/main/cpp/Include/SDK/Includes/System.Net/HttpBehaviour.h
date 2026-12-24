#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef HTTP10
#undef HTTP11PartiallyCompliant
#undef HTTP11
namespace System {
	namespace Net {
		enum class HttpBehaviour : BNM::Types::byte
		{
			Unknown = 0,
			HTTP10 = 1,
			HTTP11PartiallyCompliant = 2,
			HTTP11 = 3
		};
	}
}
