#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct GradientSettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "GradientSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int gradientType;
			int addressMode;
			BNM::Structures::Unity::Vector2 radialFocus;
			BNM::IL2CPP::Il2CppObject* location;
			
			
		};
	}
}
