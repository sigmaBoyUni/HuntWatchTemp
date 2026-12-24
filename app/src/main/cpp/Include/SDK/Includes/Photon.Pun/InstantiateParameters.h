#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		struct InstantiateParameters
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "InstantiateParameters", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* viewIDs;
			BNM::Types::byte objLevelPrefix;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data;
			BNM::Types::byte group;
			BNM::Structures::Unity::Quaternion rotation;
			BNM::Structures::Unity::Vector3 position;
			BNM::Structures::Mono::String* prefabName;
			BNM::IL2CPP::Il2CppObject* creator;
			int timestamp;
			
			
		};
	}
}
