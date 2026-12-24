#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class TextReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "TextReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.TextReader */
			template <typename T = System::IO::TextReader*> static T Null() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Null");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.TextReader */
			static void set_Null(System::IO::TextReader* value) {
				static BNM::Field<System::IO::TextReader*> __bnm__field__ = StaticClass().GetField("Null");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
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
			template <typename T = int> T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, index, count);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.TextReader */
			template <typename T = System::IO::TextReader*> static T Synchronized(System::IO::TextReader* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Synchronized", 1);
				return __bnm__method__(reader);
			}
			
		};
	}
}
