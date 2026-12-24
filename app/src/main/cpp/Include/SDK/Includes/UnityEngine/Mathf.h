#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Mathf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Mathf", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		static float Epsilon;
		
		
	};
}
