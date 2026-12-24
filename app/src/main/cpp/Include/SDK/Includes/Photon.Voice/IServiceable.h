#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IServiceable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IServiceable", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service(BNM::IL2CPP::Il2CppObject* localVoice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localVoice);
			}
			
		};
	}
}
