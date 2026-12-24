#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct PointerEvent
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointerEvent", BNM::Image("Oculus.Interaction.dll"));
			}
			
			int $Identifier$;
			int $Type$;
			BNM::IL2CPP::Il2CppObject* $Pose$;
			BNM::IL2CPP::Il2CppObject* $Data$;
			
			
		};
	}
}
