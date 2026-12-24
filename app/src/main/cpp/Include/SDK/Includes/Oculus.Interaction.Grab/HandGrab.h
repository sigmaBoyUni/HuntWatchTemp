#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Grab {
			class HandGrab

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Grab", "HandGrab", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				
			};
		}
	}
}
