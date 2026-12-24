#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class VideoInEnumeratorNotSupported : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "VideoInEnumeratorNotSupported", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			
		};
	}
}
