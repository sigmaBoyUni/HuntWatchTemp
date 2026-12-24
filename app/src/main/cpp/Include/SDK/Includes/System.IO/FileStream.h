#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class FileStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileStream", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DefaultBufferSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultBufferSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DefaultBufferSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultBufferSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T buf_recycle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_recycle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_buf_recycle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buf_recycle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T buf_recycle_lock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_recycle_lock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_buf_recycle_lock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("buf_recycle_lock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T buf() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_buf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("buf");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeFileHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T safeHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("safeHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeFileHandle */
			void set_safeHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("safeHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isExposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isExposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isExposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isExposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T append_startpos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("append_startpos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_append_startpos(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("append_startpos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.FileAccess */
			template <typename T = int> T access() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("access");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.FileAccess */
			void set_access(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("access");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T owner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_owner(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("owner");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T async() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("async");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_async(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("async");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T canseek() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canseek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_canseek(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canseek");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T anonymous() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anonymous");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_anonymous(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("anonymous");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T buf_dirty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_dirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_buf_dirty(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("buf_dirty");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T buf_size() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_buf_size(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buf_size");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T buf_length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_buf_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buf_length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T buf_offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_buf_offset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buf_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T buf_start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buf_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_buf_start(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("buf_start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* safeHandle, int access, bool ownsHandle, int bufferSize, bool isAsync, bool isConsoleWrapper) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](safeHandle, access, ownsHandle, bufferSize, isAsync, isConsoleWrapper);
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
			template <typename T = bool> T get_CanSeek() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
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
			/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeFileHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SafeFileHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SafeFileHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExposeHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExposeHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** array, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInternal", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, offset, count);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int numBytes, BNM::IL2CPP::Il2CppObject* userCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, numBytes, userCallback, stateObject);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInternal", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, offset, count);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int numBytes, BNM::IL2CPP::Il2CppObject* userCallback, BNM::IL2CPP::Il2CppObject* stateObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, numBytes, userCallback, stateObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* asyncResult) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FlushAsync(BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushAsync", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
			}
			/* @brief Orig Type: System.Threading.Tasks.Task */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadSegment(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int dest_offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSegment", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, dest_offset, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T WriteSegment(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int src_offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSegment", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](src, src_offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushBufferIfDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushBufferIfDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RefillBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefillBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadData(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadData", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](safeHandle, buf, offset, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitBuffer(int size, bool isZeroSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBuffer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, isZeroSize);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSecureFileName(BNM::Structures::Mono::String* filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecureFileName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSecureFileName_1(BNM::Structures::Mono::String* filename, bool full) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecureFileName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename, full);
			}
			
		};
	}
}
