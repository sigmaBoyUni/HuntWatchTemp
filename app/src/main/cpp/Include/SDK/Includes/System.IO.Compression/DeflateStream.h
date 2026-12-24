#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Compression {
			class DeflateStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Compression", "DeflateStream", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T base_stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set_base_stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("base_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Compression.CompressionMode */
				template <typename T = int> T mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Compression.CompressionMode */
				void set_mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T leaveOpen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leaveOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_leaveOpen(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leaveOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Compression.DeflateStreamNative */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T native() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Compression.DeflateStreamNative */
				void set_native(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("native");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInternal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T ReadAsyncMemory(void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsyncMemory", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, cancellationToken);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadCore(void* /*GENERICTYPE*/ destination) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInternal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
				}
				/* @brief Orig Type: System.Threading.Tasks.ValueTask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsyncMemory(void* /*GENERICTYPE*/ source, BNM::IL2CPP::Il2CppObject* cancellationToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsyncMemory", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, cancellationToken);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCore(void* /*GENERICTYPE*/ source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count, BNM::IL2CPP::Il2CppObject* asyncCallback, BNM::IL2CPP::Il2CppObject* asyncState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count, asyncCallback, asyncState);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int offset, int count, BNM::IL2CPP::Il2CppObject* asyncCallback, BNM::IL2CPP::Il2CppObject* asyncState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, offset, count, asyncCallback, asyncState);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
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
				
			};
		}
	}
}
