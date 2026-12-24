#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SlotDefinition
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlotDefinition", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		int insertionPointId;
		
		
	};
}
