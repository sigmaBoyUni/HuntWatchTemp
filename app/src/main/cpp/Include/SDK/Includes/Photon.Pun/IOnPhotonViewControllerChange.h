#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IOnPhotonViewControllerChange
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IOnPhotonViewControllerChange", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnControllerChange(BNM::IL2CPP::Il2CppObject* newController, BNM::IL2CPP::Il2CppObject* previousController) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnControllerChange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newController, previousController);
			}
			
		};
	}
}
