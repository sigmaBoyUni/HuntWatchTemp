#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceQueryCompleteData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceQueryCompleteData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		
		
	};
}
