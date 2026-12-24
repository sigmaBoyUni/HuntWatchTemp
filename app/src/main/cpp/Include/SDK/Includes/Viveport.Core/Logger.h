#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Core {
		class Logger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Core", "Logger", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LoggerTypeNameUnity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LoggerTypeNameUnity");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LoggerTypeNameUnity(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LoggerTypeNameUnity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _hasDetected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasDetected");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__hasDetected(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasDetected");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _usingUnityLog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_usingUnityLog");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__usingUnityLog(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_usingUnityLog");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T _unityLogType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unityLogType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set__unityLogType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_unityLogType");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Log(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ConsoleLog(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsoleLog", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnityLog(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityLog", 1);
				return __bnm__method__(message);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetType(BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
				return __bnm__method__(typeName);
			}
			
		};
	}
}
