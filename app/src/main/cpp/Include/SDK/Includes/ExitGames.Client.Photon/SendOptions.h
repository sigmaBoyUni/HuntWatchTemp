#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			struct SendOptions
			{
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SendOptions", BNM::Image("Photon3Unity3D.dll"));
				}
				
				static ExitGames::Client::Photon::SendOptions* SendReliable;
				static ExitGames::Client::Photon::SendOptions* SendUnreliable;
				int DeliveryMode;
				bool Encrypt;
				BNM::Types::byte Channel;
				
				
			};
		}
	}
}
