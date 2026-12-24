#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceQueryResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceQueryResult", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong space;
		BNM::IL2CPP::Il2CppObject* uuid;
		
		
	};
}
