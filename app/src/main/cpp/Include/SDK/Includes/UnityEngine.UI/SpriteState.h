#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		struct SpriteState
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "SpriteState", BNM::Image("UnityEngine.UI.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_HighlightedSprite;
			BNM::IL2CPP::Il2CppObject* m_PressedSprite;
			BNM::IL2CPP::Il2CppObject* m_SelectedSprite;
			BNM::IL2CPP::Il2CppObject* m_DisabledSprite;
			
			
		};
	}
}
