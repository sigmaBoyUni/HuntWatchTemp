#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRTelemetryMarkerState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTelemetryMarkerState", BNM::Image("Oculus.VR.dll"));
		}
		
		bool $Sent$;
		short $Result$;
		
		
	};
}
