#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Environment

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Environment", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T mono_corlib_version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mono_corlib_version");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_mono_corlib_version(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("mono_corlib_version");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T nl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nl");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_nl(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("nl");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.OperatingSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T os() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("os");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.OperatingSystem */
		static void set_os(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("os");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetResourceString(BNM::Structures::Mono::String* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceString", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetResourceString_1(BNM::Structures::Mono::String* key, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceString", 2);
			return __bnm__method__(key, values);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetResourceStringEncodingName(int codePage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceStringEncodingName", 1);
			return __bnm__method__(codePage);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_CurrentDirectory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentDirectory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_CurrentManagedThreadId() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentManagedThreadId", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_HasShutdownStarted() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_HasShutdownStarted");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_MachineName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_MachineName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetNewLine() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetNewLine");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_NewLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewLine", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.PlatformID */
		template <typename T = int> static T get_Platform() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_Platform");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetOSVersionString() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetOSVersionString");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.OperatingSystem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_OSVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OSVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateVersionFromString(BNM::Structures::Mono::String* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateVersionFromString", 1);
			return __bnm__method__(info);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_StackTrace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StackTrace", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_TickCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_TickCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_UserDomainName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserDomainName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_UserName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_UserName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Exit(int exitCode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::Environment::Exit");
			return (T)__bnm__method__(exitCode);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCommandLineArgs() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetCommandLineArgs");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T internalGetEnvironmentVariable_native(BNM::Types::nuint variable) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System::Environment::internalGetEnvironmentVariable_native");
			return (T)__bnm__method__(variable);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T internalGetEnvironmentVariable(BNM::Structures::Mono::String* variable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("internalGetEnvironmentVariable", 1);
			return __bnm__method__(variable);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetEnvironmentVariable(BNM::Structures::Mono::String* variable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnvironmentVariable", 1);
			return __bnm__method__(variable);
		}
		/* @brief Orig Type: System.Collections.IDictionary */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEnvironmentVariables() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnvironmentVariables", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFolderPath(int folder) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFolderPath", 1);
			return __bnm__method__(folder);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetWindowsFolderPath(int folder) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::Environment::GetWindowsFolderPath");
			return (T)__bnm__method__(folder);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFolderPath_1(int folder, int option) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFolderPath", 2);
			return __bnm__method__(folder, option);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ReadXdgUserDir(BNM::Structures::Mono::String* config_dir, BNM::Structures::Mono::String* home_dir, BNM::Structures::Mono::String* key, BNM::Structures::Mono::String* fallback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadXdgUserDir", 4);
			return __bnm__method__(config_dir, home_dir, key, fallback);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UnixGetFolderPath(int folder, int option) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnixGetFolderPath", 2);
			return __bnm__method__(folder, option);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FailFast(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FailFast", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FailFast_1(BNM::Structures::Mono::String* message, BNM::IL2CPP::Il2CppObject* exception) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FailFast", 2);
			return __bnm__method__(message, exception);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FailFast_2(BNM::Structures::Mono::String* message, BNM::IL2CPP::Il2CppObject* exception, BNM::Structures::Mono::String* errorSource) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System::Environment::FailFast");
			return (T)__bnm__method__(message, exception, errorSource);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIs64BitOperatingSystem() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetIs64BitOperatingSystem");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_Is64BitOperatingSystem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Is64BitOperatingSystem", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_Is64BitProcess() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Is64BitProcess", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_ProcessorCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::get_ProcessorCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsRunningOnWindows() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRunningOnWindows", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetEnvironmentVariableNames() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetEnvironmentVariableNames");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetMachineConfigPath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetMachineConfigPath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T internalGetHome() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::internalGetHome");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPageSize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System::Environment::GetPageSize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsUnix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUnix", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStackTrace(BNM::IL2CPP::Il2CppObject* e, bool needFileInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStackTrace", 2);
			return __bnm__method__(e, needFileInfo);
		}
		
	};
}
