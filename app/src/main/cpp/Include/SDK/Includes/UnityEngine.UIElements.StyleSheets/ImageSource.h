#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			struct ImageSource
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "ImageSource", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* texture;
				BNM::IL2CPP::Il2CppObject* sprite;
				BNM::IL2CPP::Il2CppObject* vectorImage;
				BNM::IL2CPP::Il2CppObject* renderTexture;
				
				
			};
		}
	}
}
