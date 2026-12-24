#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct WordInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "WordInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int firstCharacterIndex;
				int lastCharacterIndex;
				int characterCount;
				
				
			};
		}
	}
}
