#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpatialAnchorCreateCompleteData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpatialAnchorCreateCompleteData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		BNM::Types::ulong Space;
		BNM::IL2CPP::Il2CppObject* Uuid;
		
		
	};
}
