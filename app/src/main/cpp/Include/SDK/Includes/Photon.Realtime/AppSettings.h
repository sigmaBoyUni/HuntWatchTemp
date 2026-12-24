#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class AppSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "AppSettings", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AppIdRealtime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppIdRealtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AppIdRealtime(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppIdRealtime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AppIdFusion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppIdFusion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AppIdFusion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppIdFusion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AppIdChat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppIdChat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AppIdChat(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppIdChat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AppIdVoice() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppIdVoice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AppIdVoice(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppIdVoice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T AppVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_AppVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseNameServer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UseNameServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_UseNameServer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("UseNameServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FixedRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FixedRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_FixedRegion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FixedRegion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BestRegionSummaryFromStorage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BestRegionSummaryFromStorage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_BestRegionSummaryFromStorage(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BestRegionSummaryFromStorage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Server() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Server");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Server(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Server");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Port() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Port(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Port");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ProxyServer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProxyServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ProxyServer(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProxyServer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Protocol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Protocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.ConnectionProtocol */
			void set_Protocol(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Protocol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnableProtocolFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableProtocolFallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_EnableProtocolFallback(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableProtocolFallback");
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
			/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T NetworkLogging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NetworkLogging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
			void set_NetworkLogging(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NetworkLogging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMasterServerAddress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMasterServerAddress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsBestRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsBestRegion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDefaultNameServer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefaultNameServer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDefaultPort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefaultPort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToStringFull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAppId(BNM::Structures::Mono::String* val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAppId", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T HideAppId(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideAppId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId);
			}
			/* @brief Orig Type: Photon.Realtime.AppSettings */
			template <typename T = Photon::Realtime::AppSettings*> T CopyTo(Photon::Realtime::AppSettings* d) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](d);
			}
			
		};
	}
}
