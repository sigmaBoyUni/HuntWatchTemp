#pragma once
#include <BNMIncludes.hpp>

#undef LOAD_DEFAULT
#undef LOAD_NO_SCALE
#undef LOAD_NO_HINTING
#undef LOAD_RENDER
#undef LOAD_NO_BITMAP
#undef LOAD_FORCE_AUTOHINT
#undef LOAD_MONOCHROME
#undef LOAD_NO_AUTOHINT
#undef LOAD_COLOR
#undef LOAD_COMPUTE_METRICS
#undef LOAD_BITMAP_METRICS_ONLY
namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			enum class GlyphLoadFlags : int
			{
				LOAD_DEFAULT = 0,
				LOAD_NO_SCALE = 1,
				LOAD_NO_HINTING = 2,
				LOAD_RENDER = 4,
				LOAD_NO_BITMAP = 8,
				LOAD_FORCE_AUTOHINT = 32,
				LOAD_MONOCHROME = 4096,
				LOAD_NO_AUTOHINT = 32768,
				LOAD_COLOR = 1048576,
				LOAD_COMPUTE_METRICS = 2097152,
				LOAD_BITMAP_METRICS_ONLY = 4194304
			};
		}
	}
}
