#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FocusableHierarchyTraversal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FocusableHierarchyTraversal", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* currentFocusable;
		BNM::Structures::Unity::Rect validRect;
		bool firstPass;
		BNM::IL2CPP::Il2CppObject* direction;
		
		
	};
}
