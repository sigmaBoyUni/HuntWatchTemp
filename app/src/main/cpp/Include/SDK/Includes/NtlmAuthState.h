#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Challenge
#undef Response
namespace GlobalNamespace {
	enum class NtlmAuthState : int
	{
		None = 0,
		Challenge = 1,
		Response = 2
	};
}
