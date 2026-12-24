#pragma once
#include <BNMIncludes.hpp>

#undef Float
#undef Bool
#undef Int
namespace UnityEngine {
	namespace Animations {
		enum class CustomStreamPropertyType : int
		{
			Float = 5,
			Bool = 6,
			Int = 10
		};
	}
}
