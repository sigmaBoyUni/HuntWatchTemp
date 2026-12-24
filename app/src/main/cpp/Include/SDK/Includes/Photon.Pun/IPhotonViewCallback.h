#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IPhotonViewCallback
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IPhotonViewCallback", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			
		};
	}
}
