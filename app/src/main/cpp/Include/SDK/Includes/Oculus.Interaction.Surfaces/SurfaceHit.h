#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			struct SurfaceHit
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "SurfaceHit", BNM::Image("Oculus.Interaction.dll"));
				}
				
				BNM::Structures::Unity::Vector3 $Point$;
				BNM::Structures::Unity::Vector3 $Normal$;
				float $Distance$;
				
				
			};
		}
	}
}
