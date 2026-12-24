#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_SpriteInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_SpriteInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int spriteIndex;
		int characterIndex;
		int vertexIndex;
		
		
	};
}
