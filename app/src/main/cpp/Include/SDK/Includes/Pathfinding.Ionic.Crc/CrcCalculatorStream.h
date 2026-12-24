#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Crc {
			class CrcCalculatorStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Crc", "CrcCalculatorStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T UnsetLengthLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnsetLengthLimit");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				static void set_UnsetLengthLimit(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("UnsetLengthLimit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _innerStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_innerStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__innerStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_innerStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _Crc32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				void set__Crc32(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _lengthLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lengthLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__lengthLimit(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_lengthLimit");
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_IDisposable_Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_TotalBytesSlurped() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesSlurped", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Crc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_LeaveOpen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeaveOpen", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LeaveOpen(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LeaveOpen", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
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
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
