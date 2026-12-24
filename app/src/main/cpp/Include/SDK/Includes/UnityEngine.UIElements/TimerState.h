#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TimerState
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TimerState", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			int64_t $start$;
			int64_t $now$;
			
			
		};
	}
}
