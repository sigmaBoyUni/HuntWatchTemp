#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Logger : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Logger", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.ILogHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $logHandler$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$logHandler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ILogHandler */
		void set_$logHandler$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$logHandler$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $logEnabled$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$logEnabled$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$logEnabled$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$logEnabled$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LogType */
		template <typename T = int> T $filterLogType$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$filterLogType$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LogType */
		void set_$filterLogType$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$filterLogType$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.ILogHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_logHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_logHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_logHandler(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_logHandler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_logEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_logEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_logEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_logEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.LogType */
		template <typename T = int> T get_filterLogType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filterLogType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_filterLogType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_filterLogType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsLogTypeAllowed(int logType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLogTypeAllowed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetString(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Log(int logType, BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Log_1(int logType, BNM::IL2CPP::Il2CppObject* message, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, message, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Log_2(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogError(BNM::Structures::Mono::String* tag, BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogException(BNM::IL2CPP::Il2CppObject* exception, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogFormat(int logType, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogFormat_1(int logType, BNM::UnityEngine::Object* context, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, context, format, args);
		}
		
	};
}
