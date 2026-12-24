#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PoseData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PoseData", BNM::Image("UnityEngine.SpatialTracking.dll"));
		}
		
		void* /*GENERICTYPE*/ PoseNames;
		void* /*GENERICTYPE*/ Poses;
		
		
	};
}
