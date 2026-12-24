#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct DeviceInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "DeviceInfo", BNM::Image("PhotonVoice.API.dll"));
			}
			
			bool $IsDefault$;
			int $IDInt$;
			BNM::Structures::Mono::String* $IDString$;
			BNM::Structures::Mono::String* $Name$;
			bool useStringID;
			static Photon::Voice::DeviceInfo* Default;
			
			
		};
	}
}
