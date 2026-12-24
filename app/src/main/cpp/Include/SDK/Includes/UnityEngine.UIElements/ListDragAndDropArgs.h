#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct ListDragAndDropArgs
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListDragAndDropArgs", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $target$;
			int $insertAtIndex$;
			int $dragAndDropPosition$;
			BNM::IL2CPP::Il2CppObject* $dragAndDropData$;
			
			
		};
	}
}
