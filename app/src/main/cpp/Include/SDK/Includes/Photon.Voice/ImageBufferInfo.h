#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		struct ImageBufferInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "ImageBufferInfo", BNM::Image("PhotonVoice.API.dll"));
			}
			
			int $Width$;
			int $Height$;
			BNM::IL2CPP::Il2CppObject* $Stride$;
			int $Format$;
			int $Rotation$;
			BNM::IL2CPP::Il2CppObject* $Flip$;
			
			
		};
	}
}
