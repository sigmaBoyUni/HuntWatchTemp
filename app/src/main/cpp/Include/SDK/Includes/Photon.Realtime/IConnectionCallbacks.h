#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class IConnectionCallbacks
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "IConnectionCallbacks", BNM::Image("PhotonRealtime.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnectedToMaster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMaster", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnected(int cause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRegionListReceived(BNM::IL2CPP::Il2CppObject* regionHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionListReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regionHandler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomAuthenticationResponse(void* /*GENERICTYPE*/ data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCustomAuthenticationFailed(BNM::Structures::Mono::String* debugMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomAuthenticationFailed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](debugMessage);
			}
			
		};
	}
}
