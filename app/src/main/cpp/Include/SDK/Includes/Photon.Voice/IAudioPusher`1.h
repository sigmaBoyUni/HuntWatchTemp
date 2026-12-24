#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IAudioPusher$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IAudioPusher`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCallback(void* /*GENERICTYPE*/ callback, void* /*GENERICTYPE*/ bufferFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, bufferFactory);
			}
			
		};
	}
}
