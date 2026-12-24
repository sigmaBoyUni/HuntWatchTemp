#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRMeshData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMeshData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* mesh;
		BNM::IL2CPP::Il2CppObject* material;
		BNM::IL2CPP::Il2CppObject* baseAttributes;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* morphTargets;
		
		
	};
}
