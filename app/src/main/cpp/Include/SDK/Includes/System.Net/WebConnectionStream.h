#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class WebConnectionStream : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebConnectionStream", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T closed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_closed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("closed");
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
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T locker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_locker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T read_timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("read_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_read_timeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("read_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T write_timeout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("write_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_write_timeout(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("write_timeout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IgnoreIOErrors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IgnoreIOErrors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IgnoreIOErrors(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IgnoreIOErrors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Request$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Request$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.HttpWebRequest */
			void set_$Request$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Request$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Connection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Connection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebConnection */
			void set_$Connection$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Connection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Operation$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Operation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.WebOperation */
			void set_$Operation$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Operation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Net.HttpWebRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Request() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Request", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Connection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Connection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.WebOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Operation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Operation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.ServicePoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServicePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServicePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanTimeout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanTimeout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetException(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadFromBufferedContent(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadFromBufferedContent", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, result);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginRead(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cb, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginRead", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cb, state);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EndRead(BNM::IL2CPP::Il2CppObject* r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndRead", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginWrite(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count, BNM::IL2CPP::Il2CppObject* cb, BNM::IL2CPP::Il2CppObject* state) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginWrite", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count, cb, state);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndWrite(BNM::IL2CPP::Il2CppObject* r) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndWrite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalClose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalClose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close_internal(BNM::IL2CPP::Il2CppObject* disposed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close_internal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T Seek(int64_t a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLength(int64_t a) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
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
			
		};
	}
}
