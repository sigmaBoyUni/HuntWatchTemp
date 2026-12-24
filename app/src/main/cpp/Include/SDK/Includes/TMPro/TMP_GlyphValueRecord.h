#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_GlyphValueRecord
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_GlyphValueRecord", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		float m_XPlacement;
		float m_YPlacement;
		float m_XAdvance;
		float m_YAdvance;
		
		
	};
}
