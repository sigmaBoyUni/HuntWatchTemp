#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRNetworkTcpClient : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRNetworkTcpClient", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T connectionStateChangedCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionStateChangedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_connectionStateChangedCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("connectionStateChangedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`4<System.Int32,System.Byte[],System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T payloadReceivedCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("payloadReceivedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`4<System.Int32,System.Byte[],System.Int32,System.Int32> */
		void set_payloadReceivedCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("payloadReceivedCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.Sockets.TcpClient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tcpClient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tcpClient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.Sockets.TcpClient */
		void set_tcpClient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tcpClient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[][] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T receivedBuffers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receivedBuffers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[][] */
		void set_receivedBuffers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("receivedBuffers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T receivedBufferIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receivedBufferIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_receivedBufferIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("receivedBufferIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T receivedBufferDataSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receivedBufferDataSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_receivedBufferDataSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("receivedBufferDataSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T readyReceiveDataEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readyReceiveDataEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEvent */
		void set_readyReceiveDataEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("readyReceiveDataEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRNetwork/OVRNetworkTcpClient/ConnectionState */
		template <typename T = int> T get_connectionState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_connectionState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Connected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Connect(int listeningPort) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listeningPort);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConnectCallback(BNM::IL2CPP::Il2CppObject* ar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Disconnect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Tick() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnReadDataCallback(BNM::IL2CPP::Il2CppObject* ar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadDataCallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ar);
		}
		
	};
}
