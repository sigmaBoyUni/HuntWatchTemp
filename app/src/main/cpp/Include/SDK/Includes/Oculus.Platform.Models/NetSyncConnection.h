#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class NetSyncConnection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "NetSyncConnection", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T ConnectionId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_ConnectionId(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("ConnectionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.NetSyncDisconnectReason */
				template <typename T = int> T DisconnectReason() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisconnectReason");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.NetSyncDisconnectReason */
				void set_DisconnectReason(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DisconnectReason");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T SessionId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SessionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_SessionId(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("SessionId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Platform.NetSyncConnectionStatus */
				template <typename T = int> T Status() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.NetSyncConnectionStatus */
				void set_Status(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ZoneId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZoneId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_ZoneId(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ZoneId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
