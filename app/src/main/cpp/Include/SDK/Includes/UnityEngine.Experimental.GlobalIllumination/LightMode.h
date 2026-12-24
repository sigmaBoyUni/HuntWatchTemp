#pragma once
#include <BNMIncludes.hpp>

#undef Realtime
#undef Mixed
#undef Baked
#undef Unknown
namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			enum class LightMode : BNM::Types::byte
			{
				Realtime = 0,
				Mixed = 1,
				Baked = 2,
				Unknown = 3
			};
		}
	}
}
