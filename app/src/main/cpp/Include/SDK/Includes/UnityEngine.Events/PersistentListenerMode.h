#pragma once
#include <BNMIncludes.hpp>

#undef EventDefined
#undef Void
#undef Object
#undef Int
#undef Float
#undef String
#undef Bool
namespace UnityEngine {
	namespace Events {
		enum class PersistentListenerMode : int
		{
			EventDefined = 0,
			Void = 1,
			Object = 2,
			Int = 3,
			Float = 4,
			String = 5,
			Bool = 6
		};
	}
}
