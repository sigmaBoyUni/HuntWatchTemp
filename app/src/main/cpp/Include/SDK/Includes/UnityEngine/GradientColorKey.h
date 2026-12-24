#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct GradientColorKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GradientColorKey", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Color color;
		float time;
		
		
	};
}
