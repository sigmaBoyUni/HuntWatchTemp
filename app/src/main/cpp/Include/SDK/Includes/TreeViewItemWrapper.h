#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TreeViewItemWrapper
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TreeViewItemWrapper", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int depth;
		BNM::IL2CPP::Il2CppObject* item;
		
		
	};
}
