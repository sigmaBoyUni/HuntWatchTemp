#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IOnPhotonViewPreNetDestroy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IOnPhotonViewPreNetDestroy", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPreNetDestroy(BNM::IL2CPP::Il2CppObject* rootView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreNetDestroy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootView);
			}
			
		};
	}
}
