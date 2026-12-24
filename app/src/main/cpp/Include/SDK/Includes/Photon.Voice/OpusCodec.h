#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class OpusCodec : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "OpusCodec", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_Version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
				return __bnm__method__();
			}
			
		};
	}
}
