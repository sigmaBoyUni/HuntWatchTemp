#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IPunObservable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IPunObservable", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
			}
			
		};
	}
}
