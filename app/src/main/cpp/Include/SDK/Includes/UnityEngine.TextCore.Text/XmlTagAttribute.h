#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct XmlTagAttribute
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "XmlTagAttribute", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int nameHashCode;
				int valueType;
				int valueStartIndex;
				int valueLength;
				int valueHashCode;
				
				
			};
		}
	}
}
