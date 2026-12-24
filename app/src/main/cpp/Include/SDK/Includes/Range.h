#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Range
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Range", BNM::Image("Assembly-CSharp.dll"));
		}
		
		int start;
		int end;
		
		
	};
}
