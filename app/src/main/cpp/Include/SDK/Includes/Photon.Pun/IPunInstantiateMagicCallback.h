#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IPunInstantiateMagicCallback
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IPunInstantiateMagicCallback", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonInstantiate(BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonInstantiate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
			}
			
		};
	}
}
