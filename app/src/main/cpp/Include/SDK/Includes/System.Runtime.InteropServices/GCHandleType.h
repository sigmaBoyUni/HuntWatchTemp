#pragma once
#include <BNMIncludes.hpp>

#undef Weak
#undef WeakTrackResurrection
#undef Normal
#undef Pinned
namespace System {
	namespace Runtime {
		namespace InteropServices {
			enum class GCHandleType : int
			{
				Weak = 0,
				WeakTrackResurrection = 1,
				Normal = 2,
				Pinned = 3
			};
		}
	}
}
