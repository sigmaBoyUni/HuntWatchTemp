#pragma once
#include <BNMIncludes.hpp>

#undef OK
#undef Overlapping
#undef SizeMismatch
#undef EdgeAlignmentMismatch
namespace UnityEngine {
	namespace TerrainUtils {
		enum class TerrainMapStatusCode : int
		{
			OK = 0,
			Overlapping = 1,
			SizeMismatch = 4,
			EdgeAlignmentMismatch = 8
		};
	}
}
