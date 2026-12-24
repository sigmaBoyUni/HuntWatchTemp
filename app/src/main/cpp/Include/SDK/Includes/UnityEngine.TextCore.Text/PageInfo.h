#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct PageInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "PageInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int firstCharacterIndex;
				int lastCharacterIndex;
				float ascender;
				float baseLine;
				float descender;
				
				
			};
		}
	}
}
