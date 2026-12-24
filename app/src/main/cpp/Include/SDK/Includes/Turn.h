#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Turn
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Turn", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		float length;
		int id;
		BNM::IL2CPP::Il2CppObject* constructor;
		
		
	};
}
