#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class ShouldHideHandOnGrab : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "ShouldHideHandOnGrab", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				
				
			};
		}
	}
}
