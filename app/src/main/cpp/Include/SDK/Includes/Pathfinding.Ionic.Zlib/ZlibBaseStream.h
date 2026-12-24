#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class ZlibBaseStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "ZlibBaseStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _z() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				void set__z(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibBaseStream/StreamMode */
				template <typename T = int> T _streamMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_streamMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ZlibBaseStream/StreamMode */
				void set__streamMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_streamMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.FlushType */
				template <typename T = int> T _flushMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flushMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.FlushType */
				void set__flushMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flushMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibStreamFlavor */
				template <typename T = int> T _flavor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flavor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ZlibStreamFlavor */
				void set__flavor(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flavor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionMode */
				template <typename T = int> T _compressionMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compressionMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionMode */
				void set__compressionMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_compressionMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T _level() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_level");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set__level(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_level");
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _workingBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_workingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__workingBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_workingBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _bufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__bufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _buf1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buf1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__buf1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_buf1");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__stream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T Strategy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Strategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				void set_Strategy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Strategy");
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _GzipFileName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_GzipFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__GzipFileName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_GzipFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _GzipComment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_GzipComment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__GzipComment(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_GzipComment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _GzipMtime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_GzipMtime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set__GzipMtime(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_GzipMtime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _gzipHeaderByteCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gzipHeaderByteCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__gzipHeaderByteCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_gzipHeaderByteCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T nomoreinput() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nomoreinput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_nomoreinput(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("nomoreinput");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Crc32() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc32", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get__wantCompress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__wantCompress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ZlibCodec */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_z() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_z", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_workingBuffer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_workingBuffer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T finish() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("finish", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T end() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("end", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadZeroTerminatedString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadZeroTerminatedString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _ReadAndValidateGzipHeader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ReadAndValidateGzipHeader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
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
				template <typename T = void> static T CompressString(BNM::Structures::Mono::String* s, BNM::IL2CPP::Il2CppObject* compressor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompressString", 2);
					return __bnm__method__(s, compressor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CompressBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b, BNM::IL2CPP::Il2CppObject* compressor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompressBuffer", 2);
					return __bnm__method__(b, compressor);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T UncompressString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* compressed, BNM::IL2CPP::Il2CppObject* decompressor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UncompressString", 2);
					return __bnm__method__(compressed, decompressor);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T UncompressBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* compressed, BNM::IL2CPP::Il2CppObject* decompressor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UncompressBuffer", 2);
					return __bnm__method__(compressed, decompressor);
				}
				
			};
		}
	}
}
