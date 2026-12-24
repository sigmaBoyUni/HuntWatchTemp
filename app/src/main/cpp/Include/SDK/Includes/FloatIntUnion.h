#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FloatIntUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FloatIntUnion", BNM::Image("Assembly-CSharp.dll"));
		}
		
		float f;
		int tmp;
		
		
	};
}
