#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TagAttribute
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TagAttribute", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int startIndex;
		int length;
		int hashCode;
		
		
	};
}
