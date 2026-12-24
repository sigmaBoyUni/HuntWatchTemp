#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceShareResultData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceShareResultData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		
		
	};
}
