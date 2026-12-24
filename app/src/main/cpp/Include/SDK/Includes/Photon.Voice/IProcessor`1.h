#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IProcessor$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IProcessor`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: T[] */
			template <typename T = void*> T Process(void* buf) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
			}
			
		};
	}
}
