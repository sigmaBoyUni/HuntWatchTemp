#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MatchContext
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MatchContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int valueIndex;
		int matchedVariableCount;
		
		
	};
}
