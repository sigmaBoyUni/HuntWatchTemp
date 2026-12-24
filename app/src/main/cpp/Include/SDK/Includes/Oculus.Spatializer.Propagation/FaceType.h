#pragma once
#include <BNMIncludes.hpp>

#undef TRIANGLES
#undef QUADS
namespace Oculus {
	namespace Spatializer {
		namespace Propagation {
			enum class FaceType : BNM::Types::uint
			{
				TRIANGLES = 0,
				QUADS = 1
			};
		}
	}
}
