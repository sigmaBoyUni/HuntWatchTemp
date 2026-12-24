#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IEncoderDirect$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IEncoderDirect`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Input(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Input", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			
		};
	}
}
