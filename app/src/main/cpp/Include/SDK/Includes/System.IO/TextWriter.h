#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class TextWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "TextWriter", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.TextWriter */
			template <typename T = System::IO::TextWriter*> static T Null() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Null");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.TextWriter */
			static void set_Null(System::IO::TextWriter* value) {
				static BNM::Field<System::IO::TextWriter*> __bnm__field__ = StaticClass().GetField("Null");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_coreNewLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_coreNewLine");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_s_coreNewLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_coreNewLine");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CoreNewLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CoreNewLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_CoreNewLine(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CoreNewLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CoreNewLineStr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CoreNewLineStr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_CoreNewLineStr(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CoreNewLineStr");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IFormatProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _internalFormatProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_internalFormatProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IFormatProvider */
			void set__internalFormatProvider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_internalFormatProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IFormatProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FormatProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FormatProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NewLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_3(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_4(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_5(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_6(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0, arg1, arg2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_1(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_2(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_3(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_4(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_5(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0, arg1);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_6(BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* arg0, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg0, arg1, arg2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine_7(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, arg);
			}
			/* @brief Orig Type: System.IO.TextWriter */
			template <typename T = System::IO::TextWriter*> static T Synchronized(System::IO::TextWriter* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Synchronized", 1);
				return __bnm__method__(writer);
			}
			
		};
	}
}
