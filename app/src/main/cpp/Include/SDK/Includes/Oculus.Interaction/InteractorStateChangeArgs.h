#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct InteractorStateChangeArgs
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractorStateChangeArgs", BNM::Image("Oculus.Interaction.dll"));
			}
			
			int $PreviousState$;
			int $NewState$;
			
			
		};
	}
}
