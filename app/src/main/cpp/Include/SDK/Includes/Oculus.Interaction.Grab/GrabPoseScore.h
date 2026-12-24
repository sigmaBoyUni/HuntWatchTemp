#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			struct GrabPoseScore
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Grab", "GrabPoseScore", BNM::Image("Oculus.Interaction.dll"));
				}
				
				float _translationScore;
				float _rotationScore;
				float _rotationWeight;
				static Oculus::Interaction::Grab::GrabPoseScore* Max;
				
				
			};
		}
	}
}
