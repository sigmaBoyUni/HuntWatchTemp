#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DebugContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DebugContext", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ILogger */
			void set_logger(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.LoggingPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T loggingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loggingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.LoggingPolicy */
			void set_loggingPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("loggingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T errorHandlingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorHandlingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			void set_errorHandlingPolicy(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("errorHandlingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Logger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Logger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Logger(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Logger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.LoggingPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LoggingPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggingPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LoggingPolicy(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoggingPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ErrorHandlingPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorHandlingPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ErrorHandlingPolicy(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ErrorHandlingPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogWarning(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogError(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogException(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exception);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetToDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
