#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebRequestStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebRequestStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T crlf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crlf");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_crlf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crlf");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T writeBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MemoryStream */
			void set_writeBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("writeBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T requestWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_requestWritten(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("requestWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T allowBuffering() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allowBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_allowBuffering(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("allowBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T sendChunked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendChunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_sendChunked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("sendChunked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebCompletionSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T pendingWrite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pendingWrite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebCompletionSource */
			void set_pendingWrite(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pendingWrite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T totalWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_totalWritten(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("totalWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T headers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_headers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("headers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T headersSent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headersSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_headersSent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("headersSent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T completeRequestWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completeRequestWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_completeRequestWritten(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("completeRequestWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T chunkTrailerWritten() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chunkTrailerWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_chunkTrailerWritten(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chunkTrailerWritten");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ME");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ME");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $InnerStream$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InnerStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_$InnerStream$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$InnerStream$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $KeepAlive$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$KeepAlive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$KeepAlive$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$KeepAlive$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InnerStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InnerStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_KeepAlive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeepAlive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanRead() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanWrite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SendChunked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendChunked", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SendChunked(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SendChunked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasWriteBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasWriteBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_WriteBufferLength() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteBufferLength", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.BufferOffsetSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWriteBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWriteBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FinishWriting(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishWriting", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsyncInner(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* completion, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsyncInner", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, completion, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessWrite", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, cancellationToken);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckWriteOverflow(int64_t contentLength, int64_t totalWritten, int64_t size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckWriteOverflow", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contentLength, totalWritten, size);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Initialize(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T SetHeadersAsync(bool setInternalLength, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHeadersAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](setInternalLength, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteRequestAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteRequestAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteChunkTrailer_inner(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChunkTrailer_inner", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteChunkTrailer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChunkTrailer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T KillBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KillBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int size, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, size, cancellationToken);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadFromBufferedContent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadFromBufferedContent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, result);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close_internal(BNM::IL2CPP::Il2CppObject* disposed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close_internal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposed);
			}
			
		};
	}
}
