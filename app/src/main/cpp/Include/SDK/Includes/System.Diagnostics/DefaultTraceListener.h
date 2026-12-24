#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DefaultTraceListener : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DefaultTraceListener", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T OnWin32() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnWin32");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_OnWin32(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("OnWin32");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MonoTracePrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MonoTracePrefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MonoTracePrefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MonoTracePrefix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MonoTraceFile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MonoTraceFile");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MonoTraceFile(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MonoTraceFile");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T logFileName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logFileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_logFileName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("logFileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetPrefix(BNM::Structures::Mono::String* var, BNM::Structures::Mono::String* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrefix", 2);
				return __bnm__method__(var, target);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LogFileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogFileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteWindowsDebugString(void* /*POINTER*/ message) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("System.Diagnostics::DefaultTraceListener::WriteWindowsDebugString");
				return (T)__bnm__method__(message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDebugString(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDebugString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteMonoTrace(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteMonoTrace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WritePrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteImpl(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteImpl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLogFile(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* logFile) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLogFile", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, logFile);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			
		};
	}
}
