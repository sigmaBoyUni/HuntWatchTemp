#pragma once
#include <BNMIncludes.hpp>

#undef Null
#undef FadingIn
#undef FadingOut
#undef Ducking
namespace GlobalNamespace {
	enum class FadeState : int
	{
		Null = 0,
		FadingIn = 1,
		FadingOut = 2,
		Ducking = 3
	};
}
