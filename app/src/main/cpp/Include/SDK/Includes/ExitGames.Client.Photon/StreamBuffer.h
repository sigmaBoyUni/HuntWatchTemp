#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class StreamBuffer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "StreamBuffer", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DefaultInitialSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultInitialSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DefaultInitialSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultInitialSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T pos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_pos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArray() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArray", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToArrayFromPos() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToArrayFromPos", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Compact() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compact", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBufferAndAdvance(int length, BNM::IL2CPP::Il2CppObject** offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBufferAndAdvance", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length, offset);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Position() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Position(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Available() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Available", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T SetCapacityMinimum(int neededSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCapacityMinimum", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](neededSize);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int dstOffset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, dstOffset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int srcOffset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, srcOffset, count);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T ReadByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByte(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBytes(BNM::Types::byte v0, BNM::Types::byte v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBytes_1(BNM::Types::byte v0, BNM::Types::byte v1, BNM::Types::byte v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, v2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBytes_2(BNM::Types::byte v0, BNM::Types::byte v1, BNM::Types::byte v2, BNM::Types::byte v3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, v2, v3);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBytes_3(BNM::Types::byte v0, BNM::Types::byte v1, BNM::Types::byte v2, BNM::Types::byte v3, BNM::Types::byte v4, BNM::Types::byte v5, BNM::Types::byte v6, BNM::Types::byte v7) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBytes", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v0, v1, v2, v3, v4, v5, v6, v7);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckSize(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				
			};
		}
	}
}
