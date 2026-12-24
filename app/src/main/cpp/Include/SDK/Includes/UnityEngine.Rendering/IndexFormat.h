#pragma once
#include <BNMIncludes.hpp>

#undef UInt16
#undef UInt32
namespace UnityEngine {
	namespace Rendering {
		enum class IndexFormat : int
		{
			UInt16 = 0,
			UInt32 = 1
		};
	}
}
