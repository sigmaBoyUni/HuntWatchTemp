#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class CryptoStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "CryptoStream", BNM::Image("mscorlib.dll"));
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
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _transform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.ICryptoTransform */
				void set__transform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CryptoStreamMode */
				template <typename T = int> T _transformMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CryptoStreamMode */
				void set__transformMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_transformMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _inputBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__inputBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_inputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inputBufferIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inputBufferIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inputBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _inputBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__inputBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_inputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _outputBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__outputBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_outputBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _outputBufferIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__outputBufferIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_outputBufferIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _outputBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__outputBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_outputBlockSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _canRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__canRead(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_canRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _canWrite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__canWrite(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_canWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _finalBlockTransformed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finalBlockTransformed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__finalBlockTransformed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_finalBlockTransformed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.SemaphoreSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lazyAsyncActiveSemaphore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lazyAsyncActiveSemaphore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.SemaphoreSlim */
				void set__lazyAsyncActiveSemaphore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lazyAsyncActiveSemaphore");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _leaveOpen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaveOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__leaveOpen(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_leaveOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanSeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_Position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Position(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_HasFlushedFinalBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasFlushedFinalBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FlushFinalBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushFinalBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FlushAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T Seek(int64_t offset, int origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset, origin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetLength(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReadAsyncInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsyncInternal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByte(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckReadArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckReadArguments", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReadAsyncCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken, bool useAsync) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsyncCore", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken, useAsync);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsyncInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsyncInternal", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckWriteArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckWriteArguments", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsyncCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken, bool useAsync) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsyncCore", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken, useAsync);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Threading.SemaphoreSlim */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncActiveSemaphore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncActiveSemaphore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
