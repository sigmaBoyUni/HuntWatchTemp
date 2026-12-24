#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class DeflateManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "DeflateManager", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MEM_LEVEL_MAX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MEM_LEVEL_MAX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MEM_LEVEL_MAX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MEM_LEVEL_MAX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MEM_LEVEL_DEFAULT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MEM_LEVEL_DEFAULT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MEM_LEVEL_DEFAULT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MEM_LEVEL_DEFAULT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/CompressFunc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeflateFunction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeflateFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/CompressFunc */
				void set_DeflateFunction(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DeflateFunction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _ErrorMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ErrorMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				static void set__ErrorMessage(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_ErrorMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PRESET_DICT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRESET_DICT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PRESET_DICT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRESET_DICT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T INIT_STATE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INIT_STATE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_INIT_STATE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INIT_STATE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BUSY_STATE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BUSY_STATE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BUSY_STATE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BUSY_STATE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FINISH_STATE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FINISH_STATE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_FINISH_STATE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FINISH_STATE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_DEFLATED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_DEFLATED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_DEFLATED(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_DEFLATED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T STORED_BLOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STORED_BLOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_STORED_BLOCK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STORED_BLOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T STATIC_TREES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STATIC_TREES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_STATIC_TREES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STATIC_TREES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DYN_TREES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DYN_TREES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DYN_TREES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DYN_TREES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_BINARY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_BINARY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_BINARY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_BINARY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_ASCII() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_ASCII");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_ASCII(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_ASCII");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_UNKNOWN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_UNKNOWN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_UNKNOWN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_UNKNOWN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Buf_size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Buf_size");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Buf_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Buf_size");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MIN_MATCH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIN_MATCH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MIN_MATCH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIN_MATCH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_MATCH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_MATCH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_MATCH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_MATCH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MIN_LOOKAHEAD() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MIN_LOOKAHEAD");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MIN_LOOKAHEAD(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MIN_LOOKAHEAD");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HEAP_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HEAP_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_HEAP_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HEAP_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T END_BLOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("END_BLOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_END_BLOCK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("END_BLOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _codec() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_codec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				void set__codec(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_codec");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T status() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_status(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("status");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pending() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_pending(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nextPending() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextPending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nextPending(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextPending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T pendingCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pendingCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_pendingCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pendingCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.SByte */
				template <typename T = BNM::Types::sbyte> T data_type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data_type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.SByte */
				void set_data_type(BNM::Types::sbyte value) {
					static BNM::Field<BNM::Types::sbyte> __bnm__field__ = StaticClass().GetField("data_type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T last_flush() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last_flush");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_last_flush(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("last_flush");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T w_size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("w_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_w_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("w_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T w_bits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("w_bits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_w_bits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("w_bits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T w_mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("w_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_w_mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("w_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T window() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("window");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_window(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("window");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T window_size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("window_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_window_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("window_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T prev() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_prev(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T head() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_head(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ins_h() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ins_h");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_ins_h(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ins_h");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T hash_size() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_hash_size(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hash_size");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T hash_bits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash_bits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_hash_bits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hash_bits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T hash_mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_hash_mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hash_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T hash_shift() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hash_shift");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_hash_shift(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hash_shift");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T block_start() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("block_start");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_block_start(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("block_start");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/Config */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.DeflateManager/Config */
				void set_config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T match_length() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("match_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_match_length(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("match_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T prev_match() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev_match");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_prev_match(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prev_match");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T match_available() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("match_available");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_match_available(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("match_available");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T strstart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_strstart(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("strstart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T match_start() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("match_start");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_match_start(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("match_start");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lookahead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lookahead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lookahead(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lookahead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T prev_length() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_prev_length(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prev_length");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T compressionLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compressionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set_compressionLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compressionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T compressionStrategy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compressionStrategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				void set_compressionStrategy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compressionStrategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dyn_ltree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dyn_ltree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_dyn_ltree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dyn_ltree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dyn_dtree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dyn_dtree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_dyn_dtree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dyn_dtree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T bl_tree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bl_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_bl_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bl_tree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.Tree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T treeLiterals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("treeLiterals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.Tree */
				void set_treeLiterals(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("treeLiterals");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.Tree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T treeDistances() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("treeDistances");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.Tree */
				void set_treeDistances(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("treeDistances");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.Tree */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T treeBitLengths() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("treeBitLengths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.Tree */
				void set_treeBitLengths(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("treeBitLengths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T bl_count() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bl_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16[] */
				void set_bl_count(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bl_count");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T heap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_heap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("heap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T heap_len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heap_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_heap_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("heap_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T heap_max() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heap_max");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_heap_max(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("heap_max");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.SByte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T depth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.SByte[] */
				void set_depth(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("depth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lengthOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lengthOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lengthOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lengthOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lit_bufsize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lit_bufsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lit_bufsize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lit_bufsize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T last_lit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last_lit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_last_lit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("last_lit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _distanceOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distanceOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__distanceOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_distanceOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T opt_len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opt_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_opt_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("opt_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T static_len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("static_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_static_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("static_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T matches() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_matches(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("matches");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T last_eob_len() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("last_eob_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_last_eob_len(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("last_eob_len");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T bi_buf() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bi_buf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set_bi_buf(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("bi_buf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T bi_valid() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bi_valid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_bi_valid(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bi_valid");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Rfc1950BytesEmitted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Rfc1950BytesEmitted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_Rfc1950BytesEmitted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Rfc1950BytesEmitted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _WantRfc1950HeaderBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_WantRfc1950HeaderBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__WantRfc1950HeaderBytes(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_WantRfc1950HeaderBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitializeLazyMatch() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitializeLazyMatch", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitializeTreeData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitializeTreeData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitializeBlocks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitializeBlocks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T pqdownheap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree, int k) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("pqdownheap", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tree, k);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _IsSmaller(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree, int n, int m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* depth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_IsSmaller", 4);
					return __bnm__method__(tree, n, m, depth);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T scan_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree, int max_code) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("scan_tree", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tree, max_code);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T build_bl_tree() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("build_bl_tree", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T send_all_trees(int lcodes, int dcodes, int blcodes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("send_all_trees", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lcodes, dcodes, blcodes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T send_tree(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree, int max_code) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("send_tree", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tree, max_code);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T put_bytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* p, int start, int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("put_bytes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, start, len);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T send_code(int c, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tree) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("send_code", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, tree);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T send_bits(int $value, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("send_bits", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _tr_align() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_tr_align", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _tr_tally(int dist, int lc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_tr_tally", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dist, lc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T send_compressed_block(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ltree, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dtree) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("send_compressed_block", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ltree, dtree);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_data_type() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_data_type", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T bi_flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bi_flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T bi_windup() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bi_windup", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T copy_block(int buf, int len, bool header) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("copy_block", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf, len, header);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T flush_block_only(bool eof) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("flush_block_only", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eof);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.BlockState */
				template <typename T = int> T DeflateNone(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeflateNone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _tr_stored_block(int buf, int stored_len, bool eof) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_tr_stored_block", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf, stored_len, eof);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _tr_flush_block(int buf, int stored_len, bool eof) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_tr_flush_block", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf, stored_len, eof);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _fillWindow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_fillWindow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.BlockState */
				template <typename T = int> T DeflateFast(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeflateFast", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.BlockState */
				template <typename T = int> T DeflateSlow(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeflateSlow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T longest_match(int cur_match) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("longest_match", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cur_match);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_WantRfc1950HeaderBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WantRfc1950HeaderBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WantRfc1950HeaderBytes(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WantRfc1950HeaderBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize(BNM::IL2CPP::Il2CppObject* codec, int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, level);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize_1(BNM::IL2CPP::Il2CppObject* codec, int level, int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, level, bits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize_2(BNM::IL2CPP::Il2CppObject* codec, int level, int bits, int compressionStrategy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, level, bits, compressionStrategy);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Initialize_3(BNM::IL2CPP::Il2CppObject* codec, int level, int windowBits, int memLevel, int strategy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, level, windowBits, memLevel, strategy);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T End() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetDeflater() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeflater", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SetParams(int level, int strategy) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParams", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, strategy);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T SetDictionary(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dictionary) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDictionary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dictionary);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Deflate(int flush) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deflate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flush);
				}
				
			};
		}
	}
}
