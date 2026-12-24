#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct Flip
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "Flip", BNM::Image("PhotonVoice.API.dll"));
			}
			
			bool $IsVertical$;
			bool $IsHorizontal$;
			static Photon::Voice::Flip* None;
			static Photon::Voice::Flip* Vertical;
			static Photon::Voice::Flip* Horizontal;
			static Photon::Voice::Flip* Both;
			
			
		};
	}
}
