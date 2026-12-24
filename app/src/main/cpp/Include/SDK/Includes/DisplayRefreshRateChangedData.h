#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DisplayRefreshRateChangedData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DisplayRefreshRateChangedData", BNM::Image("Oculus.VR.dll"));
		}
		
		float FromRefreshRate;
		float ToRefreshRate;
		
		
	};
}
