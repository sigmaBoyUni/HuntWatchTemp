#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UnicodeChar
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UnicodeChar", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int unicode;
		int stringIndex;
		int length;
		
		
	};
}
