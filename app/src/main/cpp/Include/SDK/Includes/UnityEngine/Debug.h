#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Debug : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Debug", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.ILogger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultLogger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultLogger");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ILogger */
		static void set_s_DefaultLogger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultLogger");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ILogger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Logger() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Logger");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ILogger */
		static void set_s_Logger(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Logger");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.ILogger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_unityLogger() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_unityLogger", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float duration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 4);
			return __bnm__method__(start, end, color, duration);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 3);
			return __bnm__method__(start, end, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine_2(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 2);
			return __bnm__method__(start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine_3(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawLine", 5);
			return __bnm__method__(start, end, color, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawRay(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 dir, BNM::Structures::Unity::Color color, float duration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRay", 4);
			return __bnm__method__(start, dir, color, duration);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawRay_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 dir, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRay", 3);
			return __bnm__method__(start, dir, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawRay_2(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 dir, BNM::Structures::Unity::Color color, float duration, bool depthTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRay", 5);
			return __bnm__method__(start, dir, color, duration, depthTest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Break() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Debug::Break");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ExtractStackTraceNoAlloc(void* /*POINTER*/ buffer, int bufferMax, BNM::Structures::Mono::String* projectFolder) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Debug::ExtractStackTraceNoAlloc");
			return (T)__bnm__method__(buffer, bufferMax, projectFolder);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Log(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Log_1(BNM::IL2CPP::Il2CppObject* message, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
			return __bnm__method__(message, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogFormat(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogFormat_1(BNM::UnityEngine::Object* context, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFormat", 3);
			return __bnm__method__(context, format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogError(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogError_1(BNM::IL2CPP::Il2CppObject* message, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
			return __bnm__method__(message, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogErrorFormat(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogErrorFormat", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogErrorFormat_1(BNM::UnityEngine::Object* context, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogErrorFormat", 3);
			return __bnm__method__(context, format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogException(BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 1);
			return __bnm__method__(exception);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogException_1(BNM::IL2CPP::Il2CppObject* exception, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogException", 2);
			return __bnm__method__(exception, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogWarning(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogWarning_1(BNM::IL2CPP::Il2CppObject* message, BNM::UnityEngine::Object* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 2);
			return __bnm__method__(message, context);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogWarningFormat(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarningFormat", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogWarningFormat_1(BNM::UnityEngine::Object* context, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarningFormat", 3);
			return __bnm__method__(context, format, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T $Assert(bool condition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assert", 1);
			return __bnm__method__(condition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Assert_1(bool condition, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Assert", 2);
			return __bnm__method__(condition, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogAssertion(BNM::IL2CPP::Il2CppObject* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAssertion", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T LogAssertionFormat(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAssertionFormat", 2);
			return __bnm__method__(format, args);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isDebugBuild() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Debug::get_isDebugBuild");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CallOverridenDebugHandler(BNM::IL2CPP::Il2CppObject* exception, BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallOverridenDebugHandler", 2);
			return __bnm__method__(exception, obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLoggingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLoggingEnabled", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawLine_Injected(BNM::IL2CPP::Il2CppObject* start, BNM::IL2CPP::Il2CppObject* end, BNM::IL2CPP::Il2CppObject* color, float duration, bool depthTest) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, bool))BNM::GetExternMethod("UnityEngine::Debug::DrawLine_Injected");
			return (T)__bnm__method__(start, end, color, duration, depthTest);
		}
		
	};
}
