#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshMaterial
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshMaterial", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* meshFilter;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials;
		
		
	};
}
