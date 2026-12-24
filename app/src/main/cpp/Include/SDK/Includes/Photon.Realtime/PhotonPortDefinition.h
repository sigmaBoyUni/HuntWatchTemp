#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		struct PhotonPortDefinition
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "PhotonPortDefinition", BNM::Image("PhotonRealtime.dll"));
			}
			
			static Photon::Realtime::PhotonPortDefinition* AlternativeUdpPorts;
			BNM::Types::ushort NameServerPort;
			BNM::Types::ushort MasterServerPort;
			BNM::Types::ushort GameServerPort;
			
			
		};
	}
}
