#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceEraseCompleteData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceEraseCompleteData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		int Result;
		BNM::IL2CPP::Il2CppObject* Uuid;
		int Location;
		
		
	};
}
