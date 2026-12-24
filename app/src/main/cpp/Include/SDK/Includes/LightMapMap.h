#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LightMapMap
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LightMapMap", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Mono::String* timeOfDayName;
		BNM::IL2CPP::Il2CppObject* sceneLightObject;
		
		
	};
}
