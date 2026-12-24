#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InteractableLimits
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractableLimits", BNM::Image("Oculus.Interaction.dll"));
		}
		
		int MaxInteractors;
		int MaxSelectingInteractors;
		
		
	};
}
