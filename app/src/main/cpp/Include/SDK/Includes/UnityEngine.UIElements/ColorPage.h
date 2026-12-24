#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct ColorPage
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ColorPage", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			bool isValid;
			BNM::Structures::Unity::Color32 pageAndID;
			
			
		};
	}
}
