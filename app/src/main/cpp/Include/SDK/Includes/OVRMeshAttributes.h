#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRMeshAttributes
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMeshAttributes", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tangents;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* texcoords;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* boneWeights;
		
		
	};
}
