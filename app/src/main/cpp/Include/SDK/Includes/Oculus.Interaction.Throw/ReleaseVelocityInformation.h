#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			struct ReleaseVelocityInformation
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "ReleaseVelocityInformation", BNM::Image("Oculus.Interaction.dll"));
				}
				
				BNM::Structures::Unity::Vector3 LinearVelocity;
				BNM::Structures::Unity::Vector3 AngularVelocity;
				BNM::Structures::Unity::Vector3 Origin;
				bool IsSelectedVelocity;
				
				
			};
		}
	}
}
