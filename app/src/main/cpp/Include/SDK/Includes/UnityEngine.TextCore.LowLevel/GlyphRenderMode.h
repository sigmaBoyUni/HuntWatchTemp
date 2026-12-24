#pragma once
#include <BNMIncludes.hpp>

#undef SMOOTH_HINTED
#undef SMOOTH
#undef COLOR_HINTED
#undef COLOR
#undef RASTER_HINTED
#undef RASTER
#undef SDF
#undef SDF8
#undef SDF16
#undef SDF32
#undef SDFAA_HINTED
#undef SDFAA
namespace UnityEngine {
	namespace TextCore {
		namespace LowLevel {
			enum class GlyphRenderMode : int
			{
				SMOOTH_HINTED = 4121,
				SMOOTH = 4117,
				COLOR_HINTED = 69656,
				COLOR = 69652,
				RASTER_HINTED = 4122,
				RASTER = 4118,
				SDF = 4134,
				SDF8 = 8230,
				SDF16 = 16422,
				SDF32 = 32806,
				SDFAA_HINTED = 4169,
				SDFAA = 4165
			};
		}
	}
}
