#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ConsoleDriver

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ConsoleDriver", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IConsoleDriver */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T driver() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("driver");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IConsoleDriver */
		static void set_driver(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("driver");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T is_console() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_console");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_is_console(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_console");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T called_isatty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("called_isatty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_called_isatty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("called_isatty");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.IConsoleDriver */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateNullConsoleDriver() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNullConsoleDriver", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IConsoleDriver */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWindowsConsoleDriver() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWindowsConsoleDriver", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IConsoleDriver */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateTermInfoDriver(BNM::Structures::Mono::String* term) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTermInfoDriver", 1);
			return __bnm__method__(term);
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadKey(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__(intercept);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsConsole() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConsole", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Isatty(BNM::Types::nuint handle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System::ConsoleDriver::Isatty");
			return (T)__bnm__method__(handle);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InternalKeyAvailable(int ms_timeout) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System::ConsoleDriver::InternalKeyAvailable");
			return (T)__bnm__method__(ms_timeout);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TtySetup(BNM::Structures::Mono::String* keypadXmit, BNM::Structures::Mono::String* teardown, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** control_characters, BNM::IL2CPP::Il2CppObject** address) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System::ConsoleDriver::TtySetup");
			return (T)__bnm__method__(keypadXmit, teardown, control_characters, address);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetEcho(bool wantEcho) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("System::ConsoleDriver::SetEcho");
			return (T)__bnm__method__(wantEcho);
		}
		
	};
}
