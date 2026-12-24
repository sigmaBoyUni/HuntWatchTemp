#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ElementCount
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ElementCount", BNM::Image("System.Core.dll"));
		}
		
		int uniqueCount;
		int unfoundCount;
		
		
	};
}
