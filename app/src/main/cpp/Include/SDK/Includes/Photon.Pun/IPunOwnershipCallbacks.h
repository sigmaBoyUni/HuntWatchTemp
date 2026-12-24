#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class IPunOwnershipCallbacks
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "IPunOwnershipCallbacks", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOwnershipRequest(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* requestingPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOwnershipRequest", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, requestingPlayer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOwnershipTransfered(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* previousOwner) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOwnershipTransfered", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, previousOwner);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOwnershipTransferFailed(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* senderOfFailedRequest) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOwnershipTransferFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, senderOfFailedRequest);
			}
			
		};
	}
}
