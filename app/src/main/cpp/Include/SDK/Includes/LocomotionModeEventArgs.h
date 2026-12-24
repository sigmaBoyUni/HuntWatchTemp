#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LocomotionModeEventArgs
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LocomotionModeEventArgs", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int $PreviousMode$;
		int $NewMode$;
		
		
	};
}
