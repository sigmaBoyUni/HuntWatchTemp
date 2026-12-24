#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatPeer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatPeer", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T NameServerHost() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NameServerHost");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_NameServerHost(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NameServerHost");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<ExitGames.Client.Photon.ConnectionProtocol,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T ProtocolToNameServerPort() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProtocolToNameServerPort");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<ExitGames.Client.Photon.ConnectionProtocol,System.Int32> */
			static void set_ProtocolToNameServerPort(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ProtocolToNameServerPort");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> T NameServerPortOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NameServerPortOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16 */
			void set_NameServerPortOverride(BNM::Types::ushort value) {
				static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("NameServerPortOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsProtocolSecure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsProtocolSecure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ConfigUnitySockets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigUnitySockets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetNameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Connect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AuthenticateOnNameServer(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* appVersion, BNM::Structures::Mono::String* region, BNM::IL2CPP::Il2CppObject* authValues) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AuthenticateOnNameServer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, appVersion, region, authValues);
			}
			
		};
	}
}
