#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace XR {
		namespace Samples {
			namespace Telemetry {
				class SampleTelemetryEvents

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.XR.Samples.Telemetry", "SampleTelemetryEvents", BNM::Image("Oculus.VR.dll"));
					}
					
					
					
				};
			}
		}
	}
}
