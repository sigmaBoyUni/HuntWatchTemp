#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_LineInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_LineInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int controlCharacterCount;
		int characterCount;
		int visibleCharacterCount;
		int spaceCount;
		int wordCount;
		int firstCharacterIndex;
		int firstVisibleCharacterIndex;
		int lastCharacterIndex;
		int lastVisibleCharacterIndex;
		float length;
		float lineHeight;
		float ascender;
		float baseline;
		float descender;
		float maxAdvance;
		float width;
		float marginLeft;
		float marginRight;
		int alignment;
		BNM::IL2CPP::Il2CppObject* lineExtents;
		
		
	};
}
