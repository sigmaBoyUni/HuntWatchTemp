#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ICollectionDragAndDropController
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ICollectionDragAndDropController", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			
		};
	}
}
