#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabSettings

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabSettings", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: PlayFabSharedSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _playFabShared() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_playFabShared");
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFabSharedSettings */
		static void set__playFabShared(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_playFabShared");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PlayFabApiSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T staticSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticSettings");
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabApiSettings */
		static void set_staticSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("staticSettings");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PlayFabAuthenticationContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T staticPlayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("staticPlayer");
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabAuthenticationContext */
		static void set_staticPlayer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("staticPlayer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SdkVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SdkVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_SdkVersion(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("SdkVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T BuildIdentifier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BuildIdentifier");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_BuildIdentifier(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BuildIdentifier");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T VersionString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VersionString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_VersionString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VersionString");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DefaultPlayFabApiUrl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultPlayFabApiUrl");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DefaultPlayFabApiUrl(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultPlayFabApiUrl");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T _localApiServer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localApiServer");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set__localApiServer(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_localApiServer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _cachedStringBuilder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedStringBuilder");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		static void set__cachedStringBuilder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedStringBuilder");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: PlayFabSharedSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PlayFabSharedPrivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayFabSharedPrivate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: PlayFabSharedSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSharedSettingsObjectPrivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedSettingsObjectPrivate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_DeviceUniqueIdentifier() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeviceUniqueIdentifier", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_TitleId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TitleId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_TitleId(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TitleId", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_VerticalName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VerticalName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_VerticalName(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VerticalName", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_DisableDeviceInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableDeviceInfo", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_DisableDeviceInfo(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableDeviceInfo", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_DisableFocusTimeCollection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableFocusTimeCollection", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_DisableFocusTimeCollection(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableFocusTimeCollection", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: PlayFab.PlayFabLogLevel */
		template <typename T = int> static T get_LogLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_LogLevel(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogLevel", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: PlayFab.WebRequestType */
		template <typename T = int> static T get_RequestType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_RequestType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestType", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_RequestTimeout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestTimeout", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_RequestTimeout(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestTimeout", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_RequestKeepAlive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestKeepAlive", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_RequestKeepAlive(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestKeepAlive", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_LoggerHost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggerHost", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_LoggerHost(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoggerHost", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_LoggerPort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggerPort", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_LoggerPort(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoggerPort", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_EnableRealTimeLogging() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableRealTimeLogging", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_EnableRealTimeLogging(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableRealTimeLogging", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_LogCapLimit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogCapLimit", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_LogCapLimit(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogCapLimit", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_LocalApiServer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalApiServer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_LocalApiServer(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalApiServer", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AcquireStringBuilder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcquireStringBuilder", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFullUrl(BNM::Structures::Mono::String* apiCall, void* /*GENERICTYPE*/ getParams, BNM::IL2CPP::Il2CppObject* apiSettings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullUrl", 3);
			return __bnm__method__(apiCall, getParams, apiSettings);
		}
		
	};
}
