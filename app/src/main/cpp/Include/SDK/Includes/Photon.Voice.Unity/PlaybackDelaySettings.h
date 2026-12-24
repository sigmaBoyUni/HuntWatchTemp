#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			struct PlaybackDelaySettings
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "PlaybackDelaySettings", BNM::Image("PhotonVoice.dll"));
				}
				
				static int DEFAULT_LOW;
				static int DEFAULT_HIGH;
				static int DEFAULT_MAX;
				int MinDelaySoft;
				int MaxDelaySoft;
				int MaxDelayHard;
				
				
			};
		}
	}
}
