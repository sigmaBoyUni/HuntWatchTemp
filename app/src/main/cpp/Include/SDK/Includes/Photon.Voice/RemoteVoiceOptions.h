#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct RemoteVoiceOptions
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "RemoteVoiceOptions", BNM::Image("PhotonVoice.API.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* $OnRemoteVoiceRemoveAction$;
			BNM::IL2CPP::Il2CppObject* $Decoder$;
			BNM::IL2CPP::Il2CppObject* logger;
			BNM::IL2CPP::Il2CppObject* voiceInfo;
			BNM::Structures::Mono::String* $logPrefix$;
			
			
		};
	}
}
