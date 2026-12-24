#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpaceQueryInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpaceQueryInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		int QueryType;
		int MaxQuerySpaces;
		double Timeout;
		int Location;
		int ActionType;
		int FilterType;
		BNM::IL2CPP::Il2CppObject* IdInfo;
		BNM::IL2CPP::Il2CppObject* ComponentsInfo;
		
		
	};
}
