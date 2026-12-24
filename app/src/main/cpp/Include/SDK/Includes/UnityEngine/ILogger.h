#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ILogger
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ILogger", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.ILogHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_logHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_logHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T LogError(BNM::Structures::Mono::String* tag, BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogFormat(int logType, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logType, format, args);
		}
		
	};
}
