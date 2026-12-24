#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class Stream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "Stream", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = System::IO::Stream*> static T Null() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Null");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			static void set_Null(System::IO::Stream* value) {
				static BNM::Field<System::IO::Stream*> __bnm__field__ = StaticClass().GetField("Null");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultCopyBufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultCopyBufferSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultCopyBufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultCopyBufferSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream/ReadWriteTask */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeReadWriteTask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeReadWriteTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream/ReadWriteTask */
			void set__activeReadWriteTask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeReadWriteTask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.SemaphoreSlim */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _asyncActiveSemaphore() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asyncActiveSemaphore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.SemaphoreSlim */
			void set__asyncActiveSemaphore(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_asyncActiveSemaphore");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Threading.SemaphoreSlim */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EnsureAsyncActiveSemaphoreInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureAsyncActiveSemaphoreInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T get_CanTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanTimeout", 0);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ReadTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReadTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReadTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_WriteTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_WriteTimeout(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WriteTimeout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(System::IO::Stream* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo_1(System::IO::Stream* destination, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bufferSize);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCopyBufferSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCopyBufferSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginReadInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, bool serializeAsynchronously, bool apm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReadInternal", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state, serializeAsynchronously, apm);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ReadAsync_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ReadAsync_2(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T BeginEndReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginEndReadAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWriteInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state, bool serializeAsynchronously, bool apm) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWriteInternal", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state, serializeAsynchronously, apm);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunReadWriteTaskWhenReady(BNM::IL2CPP::Il2CppObject* asyncWaiter, BNM::IL2CPP::Il2CppObject* readWriteTask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunReadWriteTaskWhenReady", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncWaiter, readWriteTask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunReadWriteTask(BNM::IL2CPP::Il2CppObject* readWriteTask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunReadWriteTask", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readWriteTask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishTrackingAsyncOperation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishTrackingAsyncOperation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.ValueTask */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync_2(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FinishWriteAsync(BNM::IL2CPP::Il2CppObject* writeTask, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* localBuffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishWriteAsync", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writeTask, localBuffer);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginEndWriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginEndWriteAsync", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read_1(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadByte() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write_1(void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteByte(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BlockingBeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockingBeginRead", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BlockingEndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockingEndRead", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BlockingBeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockingBeginWrite", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, callback, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T BlockingEndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockingEndWrite", 1);
				return __bnm__method__(asyncResult);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasOverriddenBeginEndRead() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasOverriddenBeginEndRead", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasOverriddenBeginEndWrite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasOverriddenBeginEndWrite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T ReadAsyncg__FinishReadAsync$44_0(void* /*GENERICTYPE*/ readTask, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* localBuffer, void* /*GENERICTYPE*/ localDestination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ReadAsync>g__FinishReadAsync|44_0", 3);
				return __bnm__method__(readTask, localBuffer, localDestination);
			}
			
		};
	}
}
