#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct ComputedTransitionProperty
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ComputedTransitionProperty", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int id;
			int durationMs;
			int delayMs;
			void* /*GENERICTYPE*/ easingCurve;
			
			
		};
	}
}
