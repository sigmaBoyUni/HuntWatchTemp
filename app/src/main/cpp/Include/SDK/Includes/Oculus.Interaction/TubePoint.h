#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct TubePoint
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TubePoint", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::Structures::Unity::Vector3 position;
			BNM::Structures::Unity::Quaternion rotation;
			float relativeLength;
			
			
		};
	}
}
