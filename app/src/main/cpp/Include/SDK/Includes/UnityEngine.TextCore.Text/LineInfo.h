#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct LineInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "LineInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int controlCharacterCount;
				int characterCount;
				int visibleCharacterCount;
				int spaceCount;
				int visibleSpaceCount;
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
	}
}
