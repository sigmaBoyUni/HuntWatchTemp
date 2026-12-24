#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class Util

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "Util", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetThreadName(BNM::IL2CPP::Il2CppObject* t, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetThreadName", 2);
				return __bnm__method__(t, name);
			}
			
		};
	}
}
