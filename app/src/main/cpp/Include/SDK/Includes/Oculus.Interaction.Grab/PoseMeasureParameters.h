#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			struct PoseMeasureParameters
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Grab", "PoseMeasureParameters", BNM::Image("Oculus.Interaction.dll"));
				}
				
				float _positionRotationWeight;
				static Oculus::Interaction::Grab::PoseMeasureParameters* DEFAULT;
				
				
			};
		}
	}
}
