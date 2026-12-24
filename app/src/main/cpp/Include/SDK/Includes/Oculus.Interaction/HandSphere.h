#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct HandSphere
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandSphere", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::Structures::Unity::Vector3 $Position$;
			float $Radius$;
			int $Joint$;
			
			
		};
	}
}
