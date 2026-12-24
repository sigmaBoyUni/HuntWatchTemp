#pragma once
#include <BNMIncludes.hpp>

#undef preserve_current_lightmapping
#undef ignore_UV2
#undef copy_UV2_unchanged
#undef generate_new_UV2_layout
#undef copy_UV2_unchanged_to_separate_rects
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB2_LightmapOptions : int
			{
				preserve_current_lightmapping = 0,
				ignore_UV2 = 1,
				copy_UV2_unchanged = 2,
				generate_new_UV2_layout = 3,
				copy_UV2_unchanged_to_separate_rects = 4
			};
		}
	}
}
