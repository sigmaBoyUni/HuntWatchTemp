#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ovrNetSyncVec3
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ovrNetSyncVec3", BNM::Image("Oculus.Platform.dll"));
		}
		
		float x;
		float y;
		float z;
		
		
	};
}
