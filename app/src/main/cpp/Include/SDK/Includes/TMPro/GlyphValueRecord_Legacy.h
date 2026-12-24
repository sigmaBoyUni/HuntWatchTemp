#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct GlyphValueRecord_Legacy
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "GlyphValueRecord_Legacy", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		float xPlacement;
		float yPlacement;
		float xAdvance;
		float yAdvance;
		
		
	};
}
