#pragma once
#include <BNMIncludes.hpp>

#undef Model
#undef Parent
#undef Additive
namespace OVR {
	namespace OpenVR {
		enum class EVRSkeletalTransformSpace : int
		{
			Model = 0,
			Parent = 1,
			Additive = 2
		};
	}
}
