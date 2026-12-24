#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class StreamWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "StreamWriter", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.StreamWriter */
			template <typename T = System::IO::StreamWriter*> static T Null() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Null");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.StreamWriter */
			static void set_Null(System::IO::StreamWriter* value) {
				static BNM::Field<System::IO::StreamWriter*> __bnm__field__ = StaticClass().GetField("Null");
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
			/* @brief Orig Type: System.Text.Encoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _encoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoder */
			void set__encoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encoder");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _autoFlush() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_autoFlush");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__autoFlush(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_autoFlush");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _haveWrittenPreamble() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_haveWrittenPreamble");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__haveWrittenPreamble(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_haveWrittenPreamble");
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncWriteTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncWriteTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.Tasks.Task */
			void set__asyncWriteTask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncWriteTask");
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
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_UTF8NoBOM() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UTF8NoBOM", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* streamArg, BNM::IL2CPP::Il2CppObject* encodingArg, int bufferSize, bool shouldLeaveOpen) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](streamArg, encodingArg, bufferSize, shouldLeaveOpen);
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
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush_1(bool flushStream, bool flushEncoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flushStream, flushEncoder);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AutoFlush(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutoFlush", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_LeaveOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeaveOpen", 0);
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
			template <typename T = void> T WriteSpan(void* /*GENERICTYPE*/ buffer, bool appendNewLine) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSpan", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, appendNewLine);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_3(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
