#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Console

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Console", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T stdout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stdout");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.TextWriter */
		static void set_stdout(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stdout");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T stderr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stderr");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.TextWriter */
		static void set_stderr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stderr");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IO.TextReader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T stdin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stdin");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.TextReader */
		static void set_stdin(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stdin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsRunningOnAndroid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsRunningOnAndroid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_IsRunningOnAndroid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsRunningOnAndroid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T inputEncoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputEncoding");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		static void set_inputEncoding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputEncoding");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T outputEncoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outputEncoding");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.Encoding */
		static void set_outputEncoding(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("outputEncoding");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ConsoleCancelEventHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cancel_event() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cancel_event");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ConsoleCancelEventHandler */
		static void set_cancel_event(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cancel_event");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetupStreams(BNM::IL2CPP::Il2CppObject* inputEncoding, BNM::IL2CPP::Il2CppObject* outputEncoding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupStreams", 2);
			return __bnm__method__(inputEncoding, outputEncoding);
		}
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Error() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IO.TextWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Out() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Out", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Open(BNM::Types::nuint handle, int access, int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 3);
			return __bnm__method__(handle, access, bufferSize);
		}
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenStandardError(int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenStandardError", 1);
			return __bnm__method__(bufferSize);
		}
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenStandardInput(int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenStandardInput", 1);
			return __bnm__method__(bufferSize);
		}
		/* @brief Orig Type: System.IO.Stream */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenStandardOutput(int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenStandardOutput", 1);
			return __bnm__method__(bufferSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOut(BNM::IL2CPP::Il2CppObject* newOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOut", 1);
			return __bnm__method__(newOut);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Write(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Write_1(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
			return __bnm__method__(format, arg0);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteLine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteLine_1(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteLine_2(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteLine_3(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteLine_4(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 2);
			return __bnm__method__(format, arg);
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_InputEncoding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputEncoding", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_OutputEncoding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputEncoding", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadKey() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.ConsoleKeyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadKey_1(bool intercept) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKey", 1);
			return __bnm__method__(intercept);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoConsoleCancelEvent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoConsoleCancelEvent", 0);
			return __bnm__method__();
		}
		
	};
}
