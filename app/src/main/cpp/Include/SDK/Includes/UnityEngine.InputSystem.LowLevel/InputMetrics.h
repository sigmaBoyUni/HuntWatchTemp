#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputMetrics
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputMetrics", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int $maxNumDevices$;
				int $currentNumDevices$;
				int $maxStateSizeInBytes$;
				int $currentStateSizeInBytes$;
				int $currentControlCount$;
				int $currentLayoutCount$;
				int $totalEventBytes$;
				int $totalEventCount$;
				int $totalUpdateCount$;
				double $totalEventProcessingTime$;
				double $totalEventLagTime$;
				
				
			};
		}
	}
}
