#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IEncoderDirectImage
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IEncoderDirectImage", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: Photon.Voice.ImageFormat */
			template <typename T = int> T get_ImageFormat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ImageFormat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
