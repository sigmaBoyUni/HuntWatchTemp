#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpatialAnchorCreateInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpatialAnchorCreateInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		int BaseTracking;
		BNM::IL2CPP::Il2CppObject* PoseInSpace;
		double Time;
		
		
	};
}
