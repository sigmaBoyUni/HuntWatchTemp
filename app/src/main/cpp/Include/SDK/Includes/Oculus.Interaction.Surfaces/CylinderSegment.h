#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			struct CylinderSegment
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "CylinderSegment", BNM::Image("Oculus.Interaction.dll"));
				}
				
				float _rotation;
				float _arcDegrees;
				float _bottom;
				float _top;
				
				
			};
		}
	}
}
