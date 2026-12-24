#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceSaveCompleteData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceSaveCompleteData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong RequestId;
		BNM::Types::ulong Space;
		int Result;
		BNM::IL2CPP::Il2CppObject* Uuid;
		
		
	};
}
