#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct GlyphPairKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "GlyphPairKey", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Types::uint firstGlyphIndex;
		BNM::Types::uint secondGlyphIndex;
		BNM::Types::uint key;
		
		
	};
}
