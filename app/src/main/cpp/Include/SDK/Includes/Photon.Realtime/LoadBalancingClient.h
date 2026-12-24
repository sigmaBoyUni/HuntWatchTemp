#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class LoadBalancingClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "LoadBalancingClient", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingPeer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $LoadBalancingPeer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LoadBalancingPeer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LoadBalancingPeer */
			void set_$LoadBalancingPeer$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LoadBalancingPeer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $AppVersion$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AppVersion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$AppVersion$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$AppVersion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $AppId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AppId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$AppId$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$AppId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ClientAppType */
			template <typename T = int> T $ClientType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ClientType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ClientAppType */
			void set_$ClientType$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ClientType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.AuthenticationValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $AuthValues$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AuthValues$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.AuthenticationValues */
			void set_$AuthValues$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AuthValues$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.AuthModeOption */
			template <typename T = int> T AuthMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.AuthModeOption */
			void set_AuthMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AuthMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.EncryptionMode */
			template <typename T = int> T EncryptionMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EncryptionMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.EncryptionMode */
			void set_EncryptionMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EncryptionMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<ExitGames.Client.Photon.ConnectionProtocol> */
			template <typename T = void* /*GENERICTYPE*/> T $ExpectedProtocol$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ExpectedProtocol$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<ExitGames.Client.Photon.ConnectionProtocol> */
			void set_$ExpectedProtocol$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ExpectedProtocol$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T tokenCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tokenCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_tokenCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tokenCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsUsingNameServer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsUsingNameServer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsUsingNameServer$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsUsingNameServer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UseAlternativeUdpPorts$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseAlternativeUdpPorts$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UseAlternativeUdpPorts$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UseAlternativeUdpPorts$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.PhotonPortDefinition */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ServerPortOverrides() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerPortOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.PhotonPortDefinition */
			void set_ServerPortOverrides(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ServerPortOverrides");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $EnableProtocolFallback$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnableProtocolFallback$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$EnableProtocolFallback$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$EnableProtocolFallback$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $MasterServerAddress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MasterServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$MasterServerAddress$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$MasterServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $GameServerAddress$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$GameServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$GameServerAddress$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$GameServerAddress$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ServerConnection */
			template <typename T = int> T $Server$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Server$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ServerConnection */
			void set_$Server$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Server$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ProxyServerAddress() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProxyServerAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ProxyServerAddress(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProxyServerAddress");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ClientState */
			template <typename T = int> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ClientState */
			void set_state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<Photon.Realtime.ClientState,Photon.Realtime.ClientState> */
			template <typename T = void* /*GENERICTYPE*/> T StateChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Photon.Realtime.ClientState,Photon.Realtime.ClientState> */
			void set_StateChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("StateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<ExitGames.Client.Photon.EventData> */
			template <typename T = void* /*GENERICTYPE*/> T EventReceived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<ExitGames.Client.Photon.EventData> */
			void set_EventReceived(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EventReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<ExitGames.Client.Photon.OperationResponse> */
			template <typename T = void* /*GENERICTYPE*/> T OpResponseReceived() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpResponseReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<ExitGames.Client.Photon.OperationResponse> */
			void set_OpResponseReceived(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OpResponseReceived");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ConnectionCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ConnectionCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectionCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ConnectionCallbacksContainer */
			void set_ConnectionCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ConnectionCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.MatchMakingCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MatchMakingCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MatchMakingCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.MatchMakingCallbacksContainer */
			void set_MatchMakingCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MatchMakingCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.InRoomCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InRoomCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InRoomCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.InRoomCallbacksContainer */
			void set_InRoomCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InRoomCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.LobbyCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LobbyCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.LobbyCallbacksContainer */
			void set_LobbyCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LobbyCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.WebRpcCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WebRpcCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WebRpcCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.WebRpcCallbacksContainer */
			void set_WebRpcCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WebRpcCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.ErrorInfoCallbacksContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ErrorInfoCallbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorInfoCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.ErrorInfoCallbacksContainer */
			void set_ErrorInfoCallbackTargets(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ErrorInfoCallbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.DisconnectCause */
			template <typename T = int> T $DisconnectedCause$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DisconnectedCause$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.DisconnectCause */
			void set_$DisconnectedCause$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DisconnectedCause$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.TypedLobby */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $CurrentLobby$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentLobby$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.TypedLobby */
			void set_$CurrentLobby$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CurrentLobby$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnableLobbyStatistics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableLobbyStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_EnableLobbyStatistics(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableLobbyStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Realtime.TypedLobbyInfo> */
			template <typename T = void* /*GENERICTYPE*/> T lobbyStatistics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lobbyStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Realtime.TypedLobbyInfo> */
			void set_lobbyStatistics(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lobbyStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $LocalPlayer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocalPlayer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Player */
			void set_$LocalPlayer$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LocalPlayer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $CurrentRoom$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentRoom$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Room */
			void set_$CurrentRoom$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CurrentRoom$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $PlayersOnMasterCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PlayersOnMasterCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$PlayersOnMasterCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$PlayersOnMasterCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $PlayersInRoomsCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PlayersInRoomsCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$PlayersInRoomsCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$PlayersInRoomsCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $RoomsCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RoomsCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$RoomsCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$RoomsCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.JoinType */
			template <typename T = int> T lastJoinType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastJoinType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.JoinType */
			void set_lastJoinType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastJoinType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.EnterRoomParams */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T enterRoomParamsCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enterRoomParamsCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.EnterRoomParams */
			void set_enterRoomParamsCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("enterRoomParamsCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.OperationResponse */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T failedRoomEntryOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("failedRoomEntryOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.OperationResponse */
			void set_failedRoomEntryOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("failedRoomEntryOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FriendRequestListMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FriendRequestListMax");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_FriendRequestListMax(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FriendRequestListMax");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T friendListRequested() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("friendListRequested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_friendListRequested(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("friendListRequested");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $CloudRegion$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CloudRegion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$CloudRegion$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$CloudRegion$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $CurrentCluster$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentCluster$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$CurrentCluster$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$CurrentCluster$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.RegionHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RegionHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RegionHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.RegionHandler */
			void set_RegionHandler(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RegionHandler");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T bestRegionSummaryFromStorage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bestRegionSummaryFromStorage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_bestRegionSummaryFromStorage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("bestRegionSummaryFromStorage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SummaryToCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SummaryToCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_SummaryToCache(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SummaryToCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T connectToBestRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectToBestRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_connectToBestRegion(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("connectToBestRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<Photon.Realtime.LoadBalancingClient/CallbackTargetChange> */
			template <typename T = void* /*GENERICTYPE*/> T callbackTargetChanges() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbackTargetChanges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<Photon.Realtime.LoadBalancingClient/CallbackTargetChange> */
			void set_callbackTargetChanges(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callbackTargetChanges");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T callbackTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Object> */
			void set_callbackTargets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callbackTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NameServerPortInAppSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NameServerPortInAppSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_NameServerPortInAppSettings(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NameServerPortInAppSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Realtime.LoadBalancingPeer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LoadBalancingPeer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoadBalancingPeer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LoadBalancingPeer(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoadBalancingPeer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.SerializationProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SerializationProtocol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationProtocol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SerializationProtocol(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializationProtocol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AppVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AppVersion(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AppVersion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AppId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AppId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AppId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.ClientAppType */
			template <typename T = int> T get_ClientType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ClientType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.AuthenticationValues */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AuthValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AuthValues(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AuthValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Nullable`1<ExitGames.Client.Photon.ConnectionProtocol> */
			template <typename T = void* /*GENERICTYPE*/> T get_ExpectedProtocol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpectedProtocol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExpectedProtocol(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExpectedProtocol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TokenForInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TokenForInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsUsingNameServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUsingNameServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsUsingNameServer(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsUsingNameServer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseAlternativeUdpPorts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAlternativeUdpPorts", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseAlternativeUdpPorts(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseAlternativeUdpPorts", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EnableProtocolFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableProtocolFallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnableProtocolFallback(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableProtocolFallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrentServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MasterServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MasterServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MasterServerAddress(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MasterServerAddress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_GameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GameServerAddress(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GameServerAddress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.ServerConnection */
			template <typename T = int> T get_Server() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Server", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Server(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Server", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.ClientState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_State(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsConnected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsConnectedAndReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnectedAndReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_StateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_StateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_StateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_StateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_EventReceived(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EventReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_EventReceived(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EventReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_OpResponseReceived(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OpResponseReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_OpResponseReceived(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OpResponseReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.DisconnectCause */
			template <typename T = int> T get_DisconnectedCause() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisconnectedCause", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DisconnectedCause(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisconnectedCause", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Realtime.TypedLobby */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CurrentLobby(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentLobby", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalPlayer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalPlayer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LocalPlayer(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalPlayer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NickName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NickName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NickName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NickName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserId(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CurrentRoom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PlayersOnMasterCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayersOnMasterCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PlayersOnMasterCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlayersOnMasterCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PlayersInRoomsCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayersInRoomsCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PlayersInRoomsCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlayersInRoomsCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_RoomsCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoomsCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RoomsCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RoomsCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFetchingFriendList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFetchingFriendList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CloudRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CloudRegion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CloudRegion(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CloudRegion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrentCluster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentCluster", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CurrentCluster(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentCluster", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetNameServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectUsingSettings(BNM::IL2CPP::Il2CppObject* appSettings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectUsingSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appSettings);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Connect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectToMasterServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToMasterServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectToNameServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToNameServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConnectToRegionMaster(BNM::Structures::Mono::String* region) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectToRegionMaster", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](region);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckConnectSetupWebGl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckConnectSetupWebGl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Connect_1(BNM::Structures::Mono::String* serverAddress, BNM::Structures::Mono::String* proxyServerAddress, int serverType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serverAddress, proxyServerAddress, serverType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReconnectToMaster() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReconnectToMaster", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReconnectAndRejoin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReconnectAndRejoin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disconnect(int cause) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DisconnectToReconnect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectToReconnect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimulateConnectionLoss(bool simulateTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateConnectionLoss", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](simulateTimeout);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CallAuthenticate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallAuthenticate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpGetRegions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpGetRegions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpFindFriends(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* friendsToFind, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpFindFriends", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendsToFind, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinLobby(BNM::IL2CPP::Il2CppObject* lobby) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinLobby", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lobby);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpLeaveLobby() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpLeaveLobby", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRandomRoom(BNM::IL2CPP::Il2CppObject* opJoinRandomRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRandomRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opJoinRandomRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRandomOrCreateRoom(BNM::IL2CPP::Il2CppObject* opJoinRandomRoomParams, BNM::IL2CPP::Il2CppObject* createRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRandomOrCreateRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opJoinRandomRoomParams, createRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpCreateRoom(BNM::IL2CPP::Il2CppObject* enterRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpCreateRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enterRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinOrCreateRoom(BNM::IL2CPP::Il2CppObject* enterRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinOrCreateRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enterRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpJoinRoom(BNM::IL2CPP::Il2CppObject* enterRoomParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpJoinRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enterRoomParams);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpRejoinRoom(BNM::Structures::Mono::String* roomName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRejoinRoom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpLeaveRoom(bool becomeInactive, bool sendAuthCookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpLeaveRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](becomeInactive, sendAuthCookie);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpGetGameList(BNM::IL2CPP::Il2CppObject* typedLobby, BNM::Structures::Mono::String* sqlLobbyFilter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpGetGameList", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typedLobby, sqlLobbyFilter);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetCustomPropertiesOfActor(int actorNr, BNM::IL2CPP::Il2CppObject* propertiesToSet, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetCustomPropertiesOfActor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorNr, propertiesToSet, expectedProperties, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertiesOfActor(int actorNr, BNM::IL2CPP::Il2CppObject* actorProperties, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertiesOfActor", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorNr, actorProperties, expectedProperties, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetCustomPropertiesOfRoom(BNM::IL2CPP::Il2CppObject* propertiesToSet, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetCustomPropertiesOfRoom", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesToSet, expectedProperties, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertyOfRoom(BNM::Types::byte propCode, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertyOfRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propCode, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpSetPropertiesOfRoom(BNM::IL2CPP::Il2CppObject* gameProperties, BNM::IL2CPP::Il2CppObject* expectedProperties, BNM::IL2CPP::Il2CppObject* webFlags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpSetPropertiesOfRoom", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameProperties, expectedProperties, webFlags);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpRaiseEvent(BNM::Types::byte eventCode, BNM::IL2CPP::Il2CppObject* customEventContent, BNM::IL2CPP::Il2CppObject* raiseEventOptions, BNM::IL2CPP::Il2CppObject* sendOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpRaiseEvent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventCode, customEventContent, raiseEventOptions, sendOptions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpChangeGroups(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToRemove, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupsToAdd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpChangeGroups", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupsToRemove, groupsToAdd);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadoutProperties(BNM::IL2CPP::Il2CppObject* gameProperties, BNM::IL2CPP::Il2CppObject* actorProperties, int targetActorNr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadoutProperties", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameProperties, actorProperties, targetActorNr);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadoutPropertiesForActorNr(BNM::IL2CPP::Il2CppObject* actorProperties, int actorNr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadoutPropertiesForActorNr", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorProperties, actorNr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeLocalID(int newID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeLocalID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GameEnteredOnGameServer(BNM::IL2CPP::Il2CppObject* operationResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GameEnteredOnGameServer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatedActorList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* actorsInGame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatedActorList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorsInGame);
			}
			/* @brief Orig Type: Photon.Realtime.Player */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePlayer(BNM::Structures::Mono::String* actorName, int actorNumber, bool isLocal, BNM::IL2CPP::Il2CppObject* actorProperties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePlayer", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actorName, actorNumber, isLocal, actorProperties);
			}
			/* @brief Orig Type: Photon.Realtime.Room */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateRoom(BNM::Structures::Mono::String* roomName, BNM::IL2CPP::Il2CppObject* opt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRoom", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](roomName, opt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckIfOpAllowedOnServer(BNM::Types::byte opCode, int serverConnection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfOpAllowedOnServer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opCode, serverConnection);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckIfOpCanBeSent(BNM::Types::byte opCode, int serverConnection, BNM::Structures::Mono::String* opName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfOpCanBeSent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opCode, serverConnection, opName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckIfClientIsReadyToCallOperation(BNM::Types::byte opCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIfClientIsReadyToCallOperation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opCode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DebugReturn(BNM::Types::byte level, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugReturn", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CallbackRoomEnterFailed(BNM::IL2CPP::Il2CppObject* operationResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallbackRoomEnterFailed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOperationResponse(BNM::IL2CPP::Il2CppObject* operationResponse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOperationResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](operationResponse);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStatusChanged(int statusCode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStatusChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* photonEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](photonEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMessage(BNM::IL2CPP::Il2CppObject* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMessage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnectMessageReceived(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnectMessageReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRegionPingCompleted(BNM::IL2CPP::Il2CppObject* regionHandler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionPingCompleted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](regionHandler);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ReplacePortWithAlternative(BNM::Structures::Mono::String* address, BNM::Types::ushort replacementPort) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplacePortWithAlternative", 2);
				return __bnm__method__(address, replacementPort);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupEncryption(void* /*GENERICTYPE*/ encryptionData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupEncryption", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](encryptionData);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpWebRpc(BNM::Structures::Mono::String* uriPath, BNM::IL2CPP::Il2CppObject* parameters, bool sendAuthCookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpWebRpc", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPath, parameters, sendAuthCookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddCallbackTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCallbackTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveCallbackTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCallbackTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCallbackTargets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCallbackTargets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCallbackTarget(BNM::IL2CPP::Il2CppObject* change, void* /*GENERICTYPE*/ container) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCallbackTarget", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](change, container);
			}
			
		};
	}
}
