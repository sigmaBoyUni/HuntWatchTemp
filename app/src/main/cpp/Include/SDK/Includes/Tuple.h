#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Tuple
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Tuple", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* node;
		BNM::Types::uint F;
		
		
	};
}
