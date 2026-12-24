#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			struct GrabbingRule
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "GrabbingRule", BNM::Image("Oculus.Interaction.dll"));
				}
				
				int _thumbRequirement;
				int _indexRequirement;
				int _middleRequirement;
				int _ringRequirement;
				int _pinkyRequirement;
				int _unselectMode;
				static Oculus::Interaction::GrabAPI::GrabbingRule* $DefaultPalmRule$;
				static Oculus::Interaction::GrabAPI::GrabbingRule* $DefaultPinchRule$;
				static Oculus::Interaction::GrabAPI::GrabbingRule* $FullGrab$;
				
				
			};
		}
	}
}
