#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SlotUsageEntry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlotUsageEntry", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Mono::String* slotName;
		int assetId;
		
		
	};
}
