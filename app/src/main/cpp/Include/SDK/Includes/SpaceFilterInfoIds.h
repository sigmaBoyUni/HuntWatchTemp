#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceFilterInfoIds
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceFilterInfoIds", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Ids;
		int NumIds;
		
		
	};
}
