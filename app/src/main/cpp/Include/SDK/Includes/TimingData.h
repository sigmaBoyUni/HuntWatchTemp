#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TimingData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimingData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		int64_t startTimeMs;
		int durationMs;
		void* /*GENERICTYPE*/ easingCurve;
		float easedProgress;
		float reversingShorteningFactor;
		bool isStarted;
		int delayMs;
		
		
	};
}
