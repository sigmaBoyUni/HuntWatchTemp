#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Background
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Background", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_Texture;
			BNM::IL2CPP::Il2CppObject* m_Sprite;
			BNM::IL2CPP::Il2CppObject* m_RenderTexture;
			BNM::IL2CPP::Il2CppObject* m_VectorImage;
			
			
		};
	}
}
