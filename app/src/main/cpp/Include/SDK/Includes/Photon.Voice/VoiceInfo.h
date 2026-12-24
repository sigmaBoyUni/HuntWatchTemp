#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct VoiceInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "VoiceInfo", BNM::Image("PhotonVoice.API.dll"));
			}
			
			int $Codec$;
			int $SamplingRate$;
			int $Channels$;
			int $FrameDurationUs$;
			int $Bitrate$;
			int $Width$;
			int $Height$;
			int $FPS$;
			int $KeyFrameInt$;
			BNM::IL2CPP::Il2CppObject* $UserData$;
			
			
		};
	}
}
