#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshWithHash
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshWithHash", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Types::ulong hash;
		BNM::IL2CPP::Il2CppObject* mesh;
		bool lines;
		
		
	};
}
