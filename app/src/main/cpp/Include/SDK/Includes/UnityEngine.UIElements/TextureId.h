#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TextureId
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextureId", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int m_Index;
			static UnityEngine::UIElements::TextureId* invalid;
			
			
		};
	}
}
