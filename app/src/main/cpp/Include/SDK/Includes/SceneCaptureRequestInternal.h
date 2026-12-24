#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SceneCaptureRequestInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SceneCaptureRequestInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int requestByteCount;
		BNM::Structures::Mono::String* request;
		
		
	};
}
