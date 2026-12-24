#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_PageInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_PageInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int firstCharacterIndex;
		int lastCharacterIndex;
		float ascender;
		float baseLine;
		float descender;
		
		
	};
}
