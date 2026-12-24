#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		struct PhotonMessageInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonMessageInfo", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			int timeInt;
			BNM::IL2CPP::Il2CppObject* Sender;
			BNM::IL2CPP::Il2CppObject* photonView;
			
			
		};
	}
}
