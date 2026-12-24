#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class UnsupportedPlatformException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "UnsupportedPlatformException", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			
		};
	}
}
