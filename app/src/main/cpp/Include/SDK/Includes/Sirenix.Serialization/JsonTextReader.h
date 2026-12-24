#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class JsonTextReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "JsonTextReader", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Char,System.Nullable`1<Sirenix.Serialization.EntryType>> */
			template <typename T = void* /*GENERICTYPE*/> static T EntryDelineators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EntryDelineators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Char,System.Nullable`1<Sirenix.Serialization.EntryType>> */
			static void set_EntryDelineators(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EntryDelineators");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Char,System.Char> */
			template <typename T = void* /*GENERICTYPE*/> static T UnescapeDictionary() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnescapeDictionary");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Char,System.Char> */
			static void set_UnescapeDictionary(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UnescapeDictionary");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T reader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamReader */
			void set_reader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("reader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T bufferIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_bufferIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set_buffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> T lastReadChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastReadChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Char> */
			void set_lastReadChar(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastReadChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> T peekedChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peekedChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Char> */
			void set_peekedChar(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("peekedChar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> T emergencyPlayback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emergencyPlayback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Char> */
			void set_emergencyPlayback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("emergencyPlayback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DeserializationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Context$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Context$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DeserializationContext */
			void set_$Context$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Context$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.DeserializationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Context(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Context", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReadToNextEntry(BNM::IL2CPP::Il2CppObject** name, BNM::IL2CPP::Il2CppObject** valueContent, BNM::Types::byte* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToNextEntry", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, valueContent, entry);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ParseEntryFromBuffer(BNM::IL2CPP::Il2CppObject** name, BNM::IL2CPP::Il2CppObject** valueContent, BNM::Types::byte* entry, int valueSeparatorIndex, void* /*GENERICTYPE*/ hintEntry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseEntryFromBuffer", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, valueContent, entry, valueSeparatorIndex, hintEntry);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsHex(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T ParseSingleChar(char c, BNM::Types::uint multiplier) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseSingleChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, multiplier);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ParseHexChar(char c1, char c2, char c3, char c4) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseHexChar", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c1, c2, c3, c4);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ReadCharIntoBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCharIntoBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Nullable`1<Sirenix.Serialization.EntryType> */
			template <typename T = void* /*GENERICTYPE*/> T GuessPrimitiveType(BNM::Structures::Mono::String* content) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuessPrimitiveType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](content);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T PeekChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T ConsumeChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
