#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDCollectionDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDCollectionDescriptor", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int type;
		int usage;
		int usagePage;
		int parent;
		int childCount;
		int firstChild;
		
		
	};
}
