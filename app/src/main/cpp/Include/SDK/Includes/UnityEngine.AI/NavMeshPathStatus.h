#pragma once
#include <BNMIncludes.hpp>

#undef PathComplete
#undef PathPartial
#undef PathInvalid
namespace UnityEngine {
	namespace AI {
		enum class NavMeshPathStatus : int
		{
			PathComplete = 0,
			PathPartial = 1,
			PathInvalid = 2
		};
	}
}
