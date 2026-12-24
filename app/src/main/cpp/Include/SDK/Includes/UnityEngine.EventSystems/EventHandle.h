#pragma once
#include <BNMIncludes.hpp>

#undef Unused
#undef Used
namespace UnityEngine {
	namespace EventSystems {
		enum class EventHandle : int
		{
			Unused = 0,
			Used = 1
		};
	}
}
