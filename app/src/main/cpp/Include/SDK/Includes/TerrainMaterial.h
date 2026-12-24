#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TerrainMaterial
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TerrainMaterial", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* terrain;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* treePrototypeMeshes;
		
		
	};
}
