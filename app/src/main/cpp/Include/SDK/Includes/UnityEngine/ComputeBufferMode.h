#pragma once
#include <BNMIncludes.hpp>

#undef Immutable
#undef Dynamic
#undef Circular
#undef StreamOut
#undef SubUpdates
namespace UnityEngine {
	enum class ComputeBufferMode : int
	{
		Immutable = 0,
		Dynamic = 1,
		Circular = 2,
		StreamOut = 3,
		SubUpdates = 4
	};
}
