#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRNetworkTcpServer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRNetworkTcpServer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Net.Sockets.TcpListener */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tcpListener() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcpListener");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Sockets.TcpListener */
		void set_tcpListener(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tcpListener");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T clientsLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientsLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_clientsLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("clientsLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Net.Sockets.TcpClient> */
		template <typename T = void* /*GENERICTYPE*/> T clients() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clients");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Net.Sockets.TcpClient> */
		void set_clients(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("clients");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartListening(int listeningPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartListening", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listeningPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopListening() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopListening", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoAcceptTcpClientCallback(BNM::IL2CPP::Il2CppObject* ar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoAcceptTcpClientCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasConnectedClient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasConnectedClient", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Broadcast(int payloadType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Broadcast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](payloadType, payload);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoWriteDataCallback(BNM::IL2CPP::Il2CppObject* ar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWriteDataCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
		}
		
	};
}
