#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Color
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Color", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float r;
		float g;
		float b;
		float a;
		
		
	};
}
