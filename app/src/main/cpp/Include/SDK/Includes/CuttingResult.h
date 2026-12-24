#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct CuttingResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "CuttingResult", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tris;
		
		
	};
}
