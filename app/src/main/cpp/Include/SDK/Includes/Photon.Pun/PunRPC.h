#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PunRPC : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PunRPC", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			
		};
	}
}
