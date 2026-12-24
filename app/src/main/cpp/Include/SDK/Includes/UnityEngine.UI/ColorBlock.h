#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		struct ColorBlock
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ColorBlock", BNM::Image("UnityEngine.UI.dll"));
			}
			
			BNM::Structures::Unity::Color m_NormalColor;
			BNM::Structures::Unity::Color m_HighlightedColor;
			BNM::Structures::Unity::Color m_PressedColor;
			BNM::Structures::Unity::Color m_SelectedColor;
			BNM::Structures::Unity::Color m_DisabledColor;
			float m_ColorMultiplier;
			float m_FadeDuration;
			static UnityEngine::UI::ColorBlock* defaultColorBlock;
			
			
		};
	}
}
