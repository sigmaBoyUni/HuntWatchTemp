#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HebrewValue
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HebrewValue", BNM::Image("mscorlib.dll"));
		}
		
		short token;
		short $value;
		
		
	};
}
