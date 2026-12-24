#pragma once
#include <BNMIncludes.hpp>

#undef Dynamic
#undef Kinematic
#undef Static
namespace UnityEngine {
	enum class RigidbodyType2D : int
	{
		Dynamic = 0,
		Kinematic = 1,
		Static = 2
	};
}
