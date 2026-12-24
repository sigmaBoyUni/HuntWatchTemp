#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct InteractableStateChangeArgs
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableStateChangeArgs", BNM::Image("Oculus.Interaction.dll"));
			}
			
			int $PreviousState$;
			int $NewState$;
			
			
		};
	}
}
