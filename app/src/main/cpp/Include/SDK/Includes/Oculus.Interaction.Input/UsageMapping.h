#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			struct UsageMapping
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "UsageMapping", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* $Usage$;
				BNM::IL2CPP::Il2CppObject* $Touch$;
				BNM::IL2CPP::Il2CppObject* $Button$;
				
				
			};
		}
	}
}
