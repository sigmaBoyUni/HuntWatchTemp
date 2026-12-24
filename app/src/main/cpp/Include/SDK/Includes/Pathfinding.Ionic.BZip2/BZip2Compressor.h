#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class BZip2Compressor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "BZip2Compressor", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T currentByte() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_currentByte(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentByte");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runLength");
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
				template <typename T = int> T outBlockFillThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outBlockFillThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_outBlockFillThreshold(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("outBlockFillThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BZip2Compressor/CompressionState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T cstate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cstate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BZip2Compressor/CompressionState */
				void set_cstate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cstate");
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
				/* @brief Orig Type: Pathfinding.Ionic.BZip2.BitWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T bw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.BZip2.BitWriter */
				void set_bw(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T runs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_runs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("runs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T workDone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workDone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_workDone(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("workDone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T workLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_workLimit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("workLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T firstAttempt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstAttempt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_firstAttempt(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("firstAttempt");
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nMTF() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nMTF");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nMTF(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nMTF");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SETMASK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SETMASK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SETMASK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SETMASK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CLEARMASK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLEARMASK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CLEARMASK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CLEARMASK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T GREATER_ICOST() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GREATER_ICOST");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_GREATER_ICOST(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GREATER_ICOST");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T LESSER_ICOST() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LESSER_ICOST");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_LESSER_ICOST(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LESSER_ICOST");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SMALL_THRESH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SMALL_THRESH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SMALL_THRESH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SMALL_THRESH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DEPTH_THRESH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEPTH_THRESH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DEPTH_THRESH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEPTH_THRESH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WORK_FACTOR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WORK_FACTOR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WORK_FACTOR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WORK_FACTOR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T increments() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("increments");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_increments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("increments");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T $Crc32$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Crc32$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_$Crc32$(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("$Crc32$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $AvailableBytesOut$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AvailableBytesOut$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$AvailableBytesOut$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AvailableBytesOut$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BlockSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlockSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_Crc32() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc32", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Crc32(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Crc32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AvailableBytesOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AvailableBytesOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AvailableBytesOut(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AvailableBytesOut", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_UncompressedBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UncompressedBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Fill(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fill", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T write0(BNM::Types::byte b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("write0", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddRunToOutputBlock(bool final) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRunToOutputBlock", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](final);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompressAndWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompressAndWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T randomiseBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("randomiseBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T mainSort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mainSort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T blockSort() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blockSort", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T mainSimpleSort(BNM::IL2CPP::Il2CppObject* dataShadow, int lo, int hi, int d) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mainSimpleSort", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataShadow, lo, hi, d);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T vswap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fmap, int p1, int p2, int n) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vswap", 4);
					return __bnm__method__(fmap, p1, p2, n);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T med3(BNM::Types::byte a, BNM::Types::byte b, BNM::Types::byte c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("med3", 3);
					return __bnm__method__(a, b, c);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T mainQSort3(BNM::IL2CPP::Il2CppObject* dataShadow, int loSt, int hiSt, int dSt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mainQSort3", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dataShadow, loSt, hiSt, dSt);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T generateMTFValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("generateMTFValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T hbAssignCodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* code, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* length, int minLen, int maxLen, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hbAssignCodes", 5);
					return __bnm__method__(code, length, minLen, maxLen, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues0(int nGroups, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues0", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T hbMakeCodeLengths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* len, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* freq, BNM::IL2CPP::Il2CppObject* state1, int alphaSize, int maxLen) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hbMakeCodeLengths", 5);
					return __bnm__method__(len, freq, state1, alphaSize, maxLen);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T sendMTFValues1(int nGroups, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues1", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues2(int nGroups, int nSelectors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues2", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, nSelectors);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues3(int nGroups, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues3", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues4() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues4", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues5(int nGroups, int nSelectors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues5", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, nSelectors);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues6(int nGroups, int alphaSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues6", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nGroups, alphaSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sendMTFValues7(int nSelectors) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendMTFValues7", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nSelectors);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T moveToFrontCodeAndSend() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("moveToFrontCodeAndSend", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
