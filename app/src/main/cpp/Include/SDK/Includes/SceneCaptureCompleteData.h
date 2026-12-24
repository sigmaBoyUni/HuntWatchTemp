#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SceneCaptureCompleteData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SceneCaptureCompleteData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		
		
	};
}
