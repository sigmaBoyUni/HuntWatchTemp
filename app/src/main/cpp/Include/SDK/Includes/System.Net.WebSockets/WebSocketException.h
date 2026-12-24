#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class WebSocketException : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "WebSocketException", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.WebSockets.WebSocketError */
				template <typename T = int> T _webSocketErrorCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_webSocketErrorCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketError */
				void set__webSocketErrorCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_webSocketErrorCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ErrorCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetErrorMessage(int error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetErrorMessage", 1);
					return __bnm__method__(error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetErrorCodeOnError(int nativeError) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetErrorCodeOnError", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nativeError);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Succeeded(int hr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Succeeded", 1);
					return __bnm__method__(hr);
				}
				
			};
		}
	}
}
