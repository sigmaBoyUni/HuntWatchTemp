#pragma once
#include <BNMIncludes.hpp>

#undef ABSORPTION
#undef TRANSMISSION
#undef SCATTERING
namespace Oculus {
	namespace Spatializer {
		namespace Propagation {
			enum class MaterialProperty : BNM::Types::uint
			{
				ABSORPTION = 0,
				TRANSMISSION = 1,
				SCATTERING = 2
			};
		}
	}
}
