#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LatencyData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LatencyData", BNM::Image("Oculus.VR.dll"));
		}
		
		float render;
		float timeWarp;
		float postPresent;
		float renderError;
		float timeWarpError;
		
		
	};
}
