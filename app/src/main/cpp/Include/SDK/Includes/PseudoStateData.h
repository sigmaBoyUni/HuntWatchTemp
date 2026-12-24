#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PseudoStateData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PseudoStateData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int state;
		bool negate;
		
		
	};
}
