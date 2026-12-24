#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NullStream : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NullStream", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T s_zeroTask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_zeroTask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
		static void set_s_zeroTask(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_zeroTask");
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* destination, int bufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, bufferSize);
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* asyncResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asyncResult);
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
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T ReadAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
		}
		/* @brief Orig Type: System.Threading.Tasks.ValueTask`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T ReadAsync_1(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsync", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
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
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cancellationToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cancellationToken);
		}
		/* @brief Orig Type: System.Threading.Tasks.ValueTask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T WriteAsync_1(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* cancellationToken) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAsync", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, cancellationToken);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WriteByte(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T Seek(int64_t offset, int origin) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset, origin);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLength(int64_t length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
		}
		
	};
}
