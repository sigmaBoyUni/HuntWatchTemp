#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct State
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "State", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* material;
				BNM::IL2CPP::Il2CppObject* font;
				float fontTexSDFScale;
				BNM::IL2CPP::Il2CppObject* texture;
				int stencilRef;
				
				
			};
		}
	}
}
