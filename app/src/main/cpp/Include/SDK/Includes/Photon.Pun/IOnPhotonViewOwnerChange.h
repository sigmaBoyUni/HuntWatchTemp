#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IOnPhotonViewOwnerChange
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IOnPhotonViewOwnerChange", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOwnerChange(BNM::IL2CPP::Il2CppObject* newOwner, BNM::IL2CPP::Il2CppObject* previousOwner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOwnerChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOwner, previousOwner);
			}
			
		};
	}
}
