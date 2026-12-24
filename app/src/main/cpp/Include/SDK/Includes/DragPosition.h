#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DragPosition
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DragPosition", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int insertAtIndex;
		BNM::IL2CPP::Il2CppObject* recycledItem;
		int dragAndDropPosition;
		
		
	};
}
