#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct RichTextTagAttribute
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "RichTextTagAttribute", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int nameHashCode;
				int valueHashCode;
				int valueType;
				int valueStartIndex;
				int valueLength;
				
				
			};
		}
	}
}
