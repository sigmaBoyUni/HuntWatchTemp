#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class PhotonClientWebSocket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "PhotonClientWebSocket", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Net.WebSockets.ClientWebSocket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T clientWebSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientWebSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.ClientWebSocket */
				void set_clientWebSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clientWebSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sendTask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendTask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.Task */
				void set_sendTask(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sendTask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AsyncConnectAndReceive() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncConnectAndReceive", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Disconnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketError */
				template <typename T = int> T Send(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketError */
				template <typename T = int> T Receive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				
			};
		}
	}
}
