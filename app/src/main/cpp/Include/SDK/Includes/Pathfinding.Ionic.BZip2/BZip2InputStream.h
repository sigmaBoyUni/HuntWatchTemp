#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class BZip2InputStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "BZip2InputStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _disposed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disposed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__disposed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_disposed");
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
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T totalBytesRead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalBytesRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set_totalBytesRead(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("totalBytesRead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T last() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_last(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("last");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T origPtr() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("origPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_origPtr(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("origPtr");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T blockSize100k() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockSize100k");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_blockSize100k(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("blockSize100k");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T blockRandomised() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockRandomised");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_blockRandomised(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("blockRandomised");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bsBuff() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bsBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bsBuff(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bsBuff");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bsLive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bsLive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bsLive(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bsLive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T crc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				void set_crc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("crc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nInUse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nInUse(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T input() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("input");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set_input(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("input");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T currentChar() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentChar");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_currentChar(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentChar");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BZip2InputStream/CState */
				template <typename T = int> T currentState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BZip2InputStream/CState */
				void set_currentState(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T storedBlockCRC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("storedBlockCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_storedBlockCRC(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("storedBlockCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T storedCombinedCRC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("storedCombinedCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_storedCombinedCRC(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("storedCombinedCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T computedBlockCRC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("computedBlockCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_computedBlockCRC(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("computedBlockCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T computedCombinedCRC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("computedCombinedCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_computedCombinedCRC(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("computedCombinedCRC");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_count(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_ch2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_ch2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_ch2(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_ch2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_chPrev() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_chPrev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_chPrev(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_chPrev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_i2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_i2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_i2(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_i2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_j2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_j2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_j2(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_j2");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_rNToGo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_rNToGo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_rNToGo(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_rNToGo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_rTPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_rTPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_rTPos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_rTPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T su_tPos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_tPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_su_tPos(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("su_tPos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T su_z() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("su_z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char */
				void set_su_z(char value) {
					static BNM::Field<char> __bnm__field__ = StaticClass().GetField("su_z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BZip2InputStream/DecompressionState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BZip2InputStream/DecompressionState */
				void set_data(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MakeMaps() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeMaps", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 0);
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
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T init() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("init", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckMagicChar(char expected, int position) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckMagicChar", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expected, position);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EndBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T complete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("complete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetBits(int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBits", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](n);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T bsGetBit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bsGetBit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> T bsGetUByte() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bsGetUByte", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T bsGetInt() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bsGetInt", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T hbCreateDecodeTables(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* limit, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bbase, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* perm, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* length, int minLen, int maxLen, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hbCreateDecodeTables", 7);
					return __bnm__method__(limit, bbase, perm, length, minLen, maxLen, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T recvDecodingTables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("recvDecodingTables", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T createHuffmanDecodingTables(int alphaSize, int nGroups) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createHuffmanDecodingTables", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alphaSize, nGroups);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T getAndMoveToFrontDecode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getAndMoveToFrontDecode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T getAndMoveToFrontDecode0(int groupNo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getAndMoveToFrontDecode0", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](groupNo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupRandPartA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRandPartA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupNoRandPartA() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupNoRandPartA", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupRandPartB() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRandPartB", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupRandPartC() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRandPartC", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupNoRandPartB() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupNoRandPartB", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupNoRandPartC() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupNoRandPartC", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
