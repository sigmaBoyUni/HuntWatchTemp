#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FloatIntBits
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FloatIntBits", BNM::Image("UnityEngine.UI.dll"));
		}
		
		float f;
		int i;
		
		
	};
}
