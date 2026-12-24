#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct RichTextTagAttribute
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "RichTextTagAttribute", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int nameHashCode;
		int valueHashCode;
		int valueType;
		int valueStartIndex;
		int valueLength;
		int unitType;
		
		
	};
}
