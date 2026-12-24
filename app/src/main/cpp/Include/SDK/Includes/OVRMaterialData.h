#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRMaterialData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMaterialData", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* shader;
		int textureId;
		BNM::IL2CPP::Il2CppObject* texture;
		BNM::Structures::Unity::Color baseColorFactor;
		
		
	};
}
