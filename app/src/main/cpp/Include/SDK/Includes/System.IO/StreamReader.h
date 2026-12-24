#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class StreamReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "StreamReader", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = System::IO::StreamReader*> static T Null() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Null");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamReader */
			static void set_Null(System::IO::StreamReader* value) {
				static BNM::Field<System::IO::StreamReader*> __bnm__field__ = StaticClass().GetField("Null");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set__stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set__encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Decoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _decoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Decoder */
			void set__decoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _byteBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_byteBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set__byteBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_byteBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _charBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			void set__charBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_charBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _charPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__charPos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_charPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _charLen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_charLen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__charLen(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_charLen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _byteLen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_byteLen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__byteLen(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_byteLen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bytePos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bytePos(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytePos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxCharsPerBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxCharsPerBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxCharsPerBuffer(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxCharsPerBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _detectEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_detectEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__detectEncoding(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_detectEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _checkPreamble() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_checkPreamble");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__checkPreamble(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_checkPreamble");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isBlocked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isBlocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isBlocked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isBlocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _closable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_closable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__closable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_closable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncReadTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncReadTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Tasks.Task */
			void set__asyncReadTask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncReadTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckAsyncTaskInProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAsyncTaskInProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowAsyncIOInProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAsyncIOInProgress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* encoding, bool detectEncodingFromByteOrderMarks, int bufferSize, bool leaveOpen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, encoding, detectEncodingFromByteOrderMarks, bufferSize, leaveOpen);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init_1(BNM::IL2CPP::Il2CppObject* stream) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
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
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BaseStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_LeaveOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeaveOpen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_EndOfStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndOfStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadSpan(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSpan", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadToEnd() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToEnd", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompressBuffer(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompressBuffer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DetectEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPreamble() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPreamble", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadBuffer_1(void* /*GENERICTYPE*/ userBuffer, BNM::IL2CPP::Il2CppObject** readToUserBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBuffer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userBuffer, readToUserBuffer);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadLine() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLine", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DataAvailable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DataAvailable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
