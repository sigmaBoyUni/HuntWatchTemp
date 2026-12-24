#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Sockets {
			class SocketException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Sockets", "SocketException", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.EndPoint */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EndPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EndPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.EndPoint */
				void set_m_EndPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EndPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WSAGetLastError_icall() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Net.Sockets::SocketException::WSAGetLastError_icall");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ErrorCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Message() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Sockets.SocketError */
				template <typename T = int> T get_SocketErrorCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SocketErrorCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
