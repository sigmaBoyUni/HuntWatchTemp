#pragma once
#include <BNMIncludes.hpp>

#undef Once
#undef Loop
#undef PingPong
#undef Default
#undef ClampForever
#undef Clamp
namespace UnityEngine {
	enum class WrapMode : int
	{
		Once = 1,
		Loop = 2,
		PingPong = 4,
		Default = 0,
		ClampForever = 8,
		Clamp = 1
	};
}
