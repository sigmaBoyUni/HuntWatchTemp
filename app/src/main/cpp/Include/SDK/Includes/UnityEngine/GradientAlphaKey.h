#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct GradientAlphaKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GradientAlphaKey", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float alpha;
		float time;
		
		
	};
}
