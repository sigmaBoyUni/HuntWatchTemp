#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class AudioInEnumeratorNotSupported : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "AudioInEnumeratorNotSupported", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			
		};
	}
}
