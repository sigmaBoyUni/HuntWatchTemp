#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class SocketTcpAsync : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SocketTcpAsync", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_sock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T syncer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_syncer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("syncer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DnsAndConnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DnsAndConnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveAsync(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReceiveAsync_1(BNM::IL2CPP::Il2CppObject* ar) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
				}
				
			};
		}
	}
}
