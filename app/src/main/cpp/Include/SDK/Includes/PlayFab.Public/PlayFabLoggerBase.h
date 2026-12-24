#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Public {
		class PlayFabLoggerBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Public", "PlayFabLoggerBase", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Sb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Sb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set_Sb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Sb");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T LogMessageQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogMessageQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.String> */
			void set_LogMessageQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("LogMessageQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LOG_CACHE_INTERVAL_MS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_CACHE_INTERVAL_MS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LOG_CACHE_INTERVAL_MS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_CACHE_INTERVAL_MS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Thread */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _writeLogThread() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writeLogThread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Thread */
			void set__writeLogThread(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_writeLogThread");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _threadLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_threadLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__threadLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_threadLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _threadKillTimeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_threadKillTimeout");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.TimeSpan */
			static void set__threadKillTimeout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_threadKillTimeout");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _threadKillTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_threadKillTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set__threadKillTime(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_threadKillTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isApplicationPlaying() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isApplicationPlaying");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isApplicationPlaying(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isApplicationPlaying");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _pendingLogsCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pendingLogsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__pendingLogsCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pendingLogsCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ip$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.IPAddress */
			void set_$ip$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ip$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $port$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$port$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$port$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$port$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $url$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$url$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$url$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$url$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.IPAddress */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ip(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ip", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_port() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_port", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_port(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_port", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_url() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_url", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_url(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_url", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T RegisterLogger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLogger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginUploadLog() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginUploadLog", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UploadLog(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadLog", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndUploadLog() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndUploadLog", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUnityLog(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* stacktrace, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnityLog", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, stacktrace, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateThreadWorker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateThreadWorker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLogThreadWorker() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLogThreadWorker", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
