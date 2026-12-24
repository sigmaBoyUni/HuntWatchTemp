#pragma once
#include <BNMIncludes.hpp>

#undef Bool
#undef Int
#undef Float
namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			enum class PropertyType : BNM::Types::byte
			{
				Bool = 0,
				Int = 1,
				Float = 2
			};
		}
	}
}
