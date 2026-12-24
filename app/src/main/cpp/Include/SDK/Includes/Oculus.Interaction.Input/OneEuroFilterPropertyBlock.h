#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			struct OneEuroFilterPropertyBlock
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OneEuroFilterPropertyBlock", BNM::Image("Oculus.Interaction.dll"));
				}
				
				float _minCutoff;
				float _beta;
				float _dCutoff;
				
				
			};
		}
	}
}
