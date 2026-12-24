#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RangeInt
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RangeInt", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int start;
		int length;
		
		
	};
}
