#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class TcpClient : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "TcpClient", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClientSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClientSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_m_ClientSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClientSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_Active() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_Active(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.NetworkStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DataStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DataStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.NetworkStream */
				void set_m_DataStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DataStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.AddressFamily */
				template <typename T = int> T m_Family() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Family");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.AddressFamily */
				void set_m_Family(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Family");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_CleanedUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_CleanedUp(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CleanedUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Client() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Client", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Client(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Client", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Connected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect(BNM::Structures::Mono::String* hostname, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hostname, port);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Connect_1(BNM::IL2CPP::Il2CppObject* remoteEP) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](remoteEP);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginConnect(BNM::Structures::Mono::String* host, int port, BNM::IL2CPP::Il2CppObject* requestCallback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginConnect", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, requestCallback, state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndConnect(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndConnect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectAsync(BNM::Structures::Mono::String* host, int port) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAsync", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port);
				}
				/* @brief Orig Type: System.Net.Sockets.NetworkStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
