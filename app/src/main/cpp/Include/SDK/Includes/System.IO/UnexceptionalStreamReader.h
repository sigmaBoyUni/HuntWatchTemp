#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class UnexceptionalStreamReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "UnexceptionalStreamReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T newline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("newline");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean[] */
			static void set_newline(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("newline");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T newlineChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("newlineChar");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_newlineChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("newlineChar");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Peek() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** dest_buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest_buffer, index, count);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CheckEOL(char current) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckEOL", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](current);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
