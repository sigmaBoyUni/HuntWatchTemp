#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace IOS {
			struct AudioSessionParameters
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.IOS", "AudioSessionParameters", BNM::Image("PhotonVoice.API.dll"));
				}
				
				int Category;
				int Mode;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* CategoryOptions;
				
				
			};
		}
	}
}
