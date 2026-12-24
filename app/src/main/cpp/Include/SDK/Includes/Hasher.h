#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Hasher
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Hasher", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Types::ulong hash;
		bool includePathSearchInfo;
		bool includeAreaInfo;
		BNM::IL2CPP::Il2CppObject* debugData;
		
		
	};
}
