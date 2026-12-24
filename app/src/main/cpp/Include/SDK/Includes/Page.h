#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Page
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Page", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Types::ushort x;
		BNM::Types::ushort y;
		int freeSlots;
		
		
	};
}
