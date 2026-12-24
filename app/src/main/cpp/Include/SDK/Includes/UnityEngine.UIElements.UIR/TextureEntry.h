#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct TextureEntry
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "TextureEntry", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* source;
				BNM::IL2CPP::Il2CppObject* actual;
				bool replaced;
				
				
			};
		}
	}
}
