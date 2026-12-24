#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct IntFloat
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "IntFloat", BNM::Image("Assembly-CSharp.dll"));
		}
		
		int IntValue;
		float FloatValue;
		
		
	};
}
