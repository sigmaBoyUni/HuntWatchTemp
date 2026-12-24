#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class TcpListener : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "TcpListener", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.IPEndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ServerSocketEP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ServerSocketEP");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.IPEndPoint */
				void set_m_ServerSocketEP(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ServerSocketEP");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Sockets.Socket */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ServerSocket() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ServerSocket");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Sockets.Socket */
				void set_m_ServerSocket(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ServerSocket");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_ExclusiveAddressUse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExclusiveAddressUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_ExclusiveAddressUse(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ExclusiveAddressUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalEndpoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalEndpoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start_1(int backlog) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](backlog);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Stop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginAcceptTcpClient(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginAcceptTcpClient", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
				}
				/* @brief Orig Type: System.Net.Sockets.TcpClient */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T EndAcceptTcpClient(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndAcceptTcpClient", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				
			};
		}
	}
}
