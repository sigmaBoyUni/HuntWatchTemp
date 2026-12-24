#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ConnectionCallbacksContainer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ConnectionCallbacksContainer", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T client() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingClient */
			void set_client(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("client");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void> T OnRegionListReceived(BNM::IL2CPP::Il2CppObject* regionHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionListReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regionHandler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnected(int cause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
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
