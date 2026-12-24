#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceListSaveResultData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceListSaveResultData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		
		
	};
}
