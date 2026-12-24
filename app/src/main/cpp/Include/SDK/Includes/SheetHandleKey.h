#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SheetHandleKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SheetHandleKey", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int sheetInstanceID;
		int index;
		
		
	};
}
