#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandBoneMapping
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandBoneMapping", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* LeftHandTransform;
		BNM::IL2CPP::Il2CppObject* LeftPresenceTransform;
		BNM::IL2CPP::Il2CppObject* RightHandTransform;
		BNM::IL2CPP::Il2CppObject* RightPresenceTransform;
		int BoneName;
		BNM::Structures::Mono::String* HandPresenceLeftBoneName;
		BNM::Structures::Mono::String* HandPresenceRightBoneName;
		
		
	};
}
