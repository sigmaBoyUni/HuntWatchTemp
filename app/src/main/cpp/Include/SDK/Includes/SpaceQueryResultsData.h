#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceQueryResultsData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceQueryResultsData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		
		
	};
}
