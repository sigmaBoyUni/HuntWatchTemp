#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace WebSockets {
			class WebSocketReceiveResult : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.WebSockets", "WebSocketReceiveResult", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $Count$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Count$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$Count$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Count$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $EndOfMessage$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EndOfMessage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$EndOfMessage$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EndOfMessage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.WebSockets.WebSocketMessageType */
				template <typename T = int> T $MessageType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MessageType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.WebSockets.WebSocketMessageType */
				void set_$MessageType$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$MessageType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Net.WebSockets.WebSocketCloseStatus> */
				template <typename T = void* /*GENERICTYPE*/> T $CloseStatus$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CloseStatus$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Net.WebSockets.WebSocketCloseStatus> */
				void set_$CloseStatus$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$CloseStatus$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $CloseStatusDescription$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CloseStatusDescription$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$CloseStatusDescription$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$CloseStatusDescription$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EndOfMessage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfMessage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
