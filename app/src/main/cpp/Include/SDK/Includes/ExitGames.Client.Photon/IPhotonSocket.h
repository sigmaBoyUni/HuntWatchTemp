#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class IPhotonSocket : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "IPhotonSocket", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.PeerBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T peerBase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PeerBase */
				void set_peerBase(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("peerBase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				template <typename T = BNM::Types::byte> T Protocol() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Protocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
				void set_Protocol(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Protocol");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PollReceive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PollReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_PollReceive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PollReceive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketState */
				template <typename T = int> T $State$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$State$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.PhotonSocketState */
				void set_$State$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$State$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ConnectAddress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConnectAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_ConnectAddress(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ConnectAddress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $ServerAddress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$ServerAddress$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $ProxyServerAddress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ProxyServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$ProxyServerAddress$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ProxyServerAddress$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T $ServerIpAddress$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerIpAddress$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_$ServerIpAddress$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$ServerIpAddress$");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $ServerPort$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ServerPort$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$ServerPort$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ServerPort$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $AddressResolvedAsIpv6$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddressResolvedAsIpv6$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$AddressResolvedAsIpv6$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AddressResolvedAsIpv6$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $UrlProtocol$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UrlProtocol$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$UrlProtocol$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$UrlProtocol$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $UrlPath$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UrlPath$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$UrlPath$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$UrlPath$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.IPhotonPeerListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Listener() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Listener", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MTU() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MTU", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketState */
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
				template <typename T = bool> T get_Connected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ServerAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ServerAddress(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ProxyServerAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProxyServerAddress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProxyServerAddress(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProxyServerAddress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_ServerIpAddress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerIpAddress", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_ServerIpAddress(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerIpAddress", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ServerPort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServerPort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ServerPort(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ServerPort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AddressResolvedAsIpv6() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddressResolvedAsIpv6", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddressResolvedAsIpv6(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddressResolvedAsIpv6", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UrlProtocol() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UrlProtocol", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UrlProtocol(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UrlProtocol", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UrlPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UrlPath", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UrlPath(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UrlPath", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_SerializationProtocol() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializationProtocol", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Disconnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketError */
				template <typename T = int> T Send(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data, length);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.PhotonSocketError */
				template <typename T = int> T Receive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Receive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleReceivedDatagram(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inBuffer, int length, bool willBeReused) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleReceivedDatagram", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inBuffer, length, willBeReused);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReportDebugOfLevel(BNM::Types::byte levelOfMessage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReportDebugOfLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](levelOfMessage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnqueueDebugReturn(BNM::Types::byte debugLevel, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnqueueDebugReturn", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](debugLevel, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleException(int statusCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](statusCode);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryParseAddress(BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject** address, BNM::IL2CPP::Il2CppObject** port, BNM::IL2CPP::Il2CppObject** urlProtocol, BNM::IL2CPP::Il2CppObject** urlPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseAddress", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url, address, port, urlProtocol, urlPath);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IpAddressTryParse(BNM::Structures::Mono::String* strIP, BNM::IL2CPP::Il2CppObject** address) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IpAddressTryParse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strIP, address);
				}
				/* @brief Orig Type: System.Net.IPAddress[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIpAddresses(BNM::Structures::Mono::String* hostname) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIpAddresses", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hostname);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AddressSortComparer(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddressSortComparer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
				}
				/* @brief Orig Type: System.Net.IPAddress */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetIpAddress(BNM::Structures::Mono::String* address) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIpAddress", 1);
					return __bnm__method__(address);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleExceptionb__52_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<HandleException>b__52_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
