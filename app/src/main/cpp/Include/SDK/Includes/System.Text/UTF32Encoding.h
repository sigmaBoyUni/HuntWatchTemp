#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class UTF32Encoding : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "UTF32Encoding", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.UTF32Encoding */
			template <typename T = System::Text::UTF32Encoding*> static T s_default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.UTF32Encoding */
			static void set_s_default(System::Text::UTF32Encoding* value) {
				static BNM::Field<System::Text::UTF32Encoding*> __bnm__field__ = StaticClass().GetField("s_default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.UTF32Encoding */
			template <typename T = System::Text::UTF32Encoding*> static T s_bigEndianDefault() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_bigEndianDefault");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.UTF32Encoding */
			static void set_s_bigEndianDefault(System::Text::UTF32Encoding* value) {
				static BNM::Field<System::Text::UTF32Encoding*> __bnm__field__ = StaticClass().GetField("s_bigEndianDefault");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_bigEndianPreamble() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_bigEndianPreamble");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_s_bigEndianPreamble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_bigEndianPreamble");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_littleEndianPreamble() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_littleEndianPreamble");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_s_littleEndianPreamble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_littleEndianPreamble");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _emitUTF32ByteOrderMark() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emitUTF32ByteOrderMark");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__emitUTF32ByteOrderMark(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emitUTF32ByteOrderMark");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isThrowException() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isThrowException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isThrowException(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isThrowException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _bigEndian() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bigEndian");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__bigEndian(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_bigEndian");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDefaultFallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultFallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_1(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_2(void* /*POINTER*/ chars, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes(BNM::Structures::Mono::String* s, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, charIndex, charCount, bytes, byteIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charIndex, charCount, bytes, byteIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_2(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_1(void* /*POINTER*/ bytes, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_1(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_3(void* /*POINTER*/ chars, int count, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count, encoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_3(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, encoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_2(void* /*POINTER*/ bytes, int count, BNM::IL2CPP::Il2CppObject* baseDecoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, baseDecoder);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_2(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, BNM::IL2CPP::Il2CppObject* baseDecoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, baseDecoder);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetSurrogate(char cHigh, char cLow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSurrogate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cHigh, cLow);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetHighSurrogate(BNM::Types::uint iChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHighSurrogate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](iChar);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetLowSurrogate(BNM::Types::uint iChar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLowSurrogate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](iChar);
			}
			/* @brief Orig Type: System.Text.Decoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDecoder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDecoder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEncoder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMaxByteCount(int charCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxByteCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](charCount);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetMaxCharCount(int byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxCharCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteCount);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPreamble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreamble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T get_Preamble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Preamble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
