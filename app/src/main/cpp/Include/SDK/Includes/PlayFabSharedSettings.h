#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PlayFabSharedSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlayFabSharedSettings", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T TitleId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TitleId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_TitleId(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TitleId");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T VerticalName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VerticalName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_VerticalName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VerticalName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ProductionEnvironmentUrl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProductionEnvironmentUrl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_ProductionEnvironmentUrl(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ProductionEnvironmentUrl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.WebRequestType */
		template <typename T = int> T RequestType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.WebRequestType */
		void set_RequestType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RequestType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DisableDeviceInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableDeviceInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_DisableDeviceInfo(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableDeviceInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T DisableFocusTimeCollection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableFocusTimeCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_DisableFocusTimeCollection(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableFocusTimeCollection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RequestTimeout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestTimeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RequestTimeout(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RequestTimeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RequestKeepAlive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RequestKeepAlive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_RequestKeepAlive(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RequestKeepAlive");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: PlayFab.PlayFabLogLevel */
		template <typename T = int> T LogLevel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabLogLevel */
		void set_LogLevel(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LogLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T LoggerHost() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoggerHost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_LoggerHost(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LoggerHost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LoggerPort() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoggerPort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_LoggerPort(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LoggerPort");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EnableRealTimeLogging() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableRealTimeLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EnableRealTimeLogging(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableRealTimeLogging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T LogCapLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogCapLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_LogCapLimit(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LogCapLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
