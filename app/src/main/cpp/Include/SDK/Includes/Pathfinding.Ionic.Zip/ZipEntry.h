#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipEntry : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipEntry", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _VersionMadeBy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_VersionMadeBy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__VersionMadeBy(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_VersionMadeBy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _InternalFileAttrs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_InternalFileAttrs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__InternalFileAttrs(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_InternalFileAttrs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _ExternalFileAttrs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ExternalFileAttrs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__ExternalFileAttrs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ExternalFileAttrs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _filenameLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filenameLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__filenameLength(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_filenameLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _extraFieldLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extraFieldLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__extraFieldLength(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_extraFieldLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _commentLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_commentLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__commentLength(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_commentLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _inputDecryptorStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputDecryptorStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__inputDecryptorStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_inputDecryptorStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _readExtraDepth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readExtraDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__readExtraDepth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_readExtraDepth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _outputLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__outputLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_outputLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _zipCrypto_forExtract() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zipCrypto_forExtract");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				void set__zipCrypto_forExtract(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zipCrypto_forExtract");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _zipCrypto_forWrite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zipCrypto_forWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipCrypto */
				void set__zipCrypto_forWrite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zipCrypto_forWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _LastModified() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastModified");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set__LastModified(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_LastModified");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _Mtime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Mtime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set__Mtime(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Mtime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _Atime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Atime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set__Atime(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Atime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _Ctime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Ctime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				void set__Ctime(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Ctime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ntfsTimesAreSet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ntfsTimesAreSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ntfsTimesAreSet(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ntfsTimesAreSet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _emitNtfsTimes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emitNtfsTimes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__emitNtfsTimes(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emitNtfsTimes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _emitUnixTimes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emitUnixTimes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__emitUnixTimes(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emitUnixTimes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _TrimVolumeFromFullyQualifiedPaths() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TrimVolumeFromFullyQualifiedPaths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__TrimVolumeFromFullyQualifiedPaths(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_TrimVolumeFromFullyQualifiedPaths");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _LocalFileName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LocalFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__LocalFileName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_LocalFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _FileNameInArchive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_FileNameInArchive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__FileNameInArchive(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_FileNameInArchive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _VersionNeeded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_VersionNeeded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__VersionNeeded(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_VersionNeeded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _BitField() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_BitField");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__BitField(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_BitField");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _CompressionMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CompressionMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__CompressionMethod(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_CompressionMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T _CompressionMethod_FromZipFile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CompressionMethod_FromZipFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int16 */
				void set__CompressionMethod_FromZipFile(short value) {
					static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_CompressionMethod_FromZipFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T _CompressionLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CompressionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set__CompressionLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_CompressionLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _Comment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__Comment(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_Comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _IsDirectory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_IsDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__IsDirectory(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_IsDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _CommentBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CommentBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__CommentBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_CommentBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _CompressedSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CompressedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__CompressedSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_CompressedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _CompressedFileDataSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CompressedFileDataSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__CompressedFileDataSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_CompressedFileDataSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _UncompressedSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UncompressedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__UncompressedSize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_UncompressedSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _TimeBlob() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TimeBlob");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__TimeBlob(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_TimeBlob");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _crcCalculated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_crcCalculated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__crcCalculated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_crcCalculated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _Crc32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__Crc32(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Crc32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _Extra() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Extra");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__Extra(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_Extra");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _metadataChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_metadataChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__metadataChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_metadataChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _restreamRequiredOnSave() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_restreamRequiredOnSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__restreamRequiredOnSave(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_restreamRequiredOnSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _sourceIsEncrypted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceIsEncrypted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__sourceIsEncrypted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sourceIsEncrypted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _skippedDuringSave() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skippedDuringSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__skippedDuringSave(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_skippedDuringSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _diskNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_diskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__diskNumber(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_diskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ibm437() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ibm437");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set_ibm437(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ibm437");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _actualEncoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_actualEncoding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				void set__actualEncoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_actualEncoding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipContainer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _container() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_container");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipContainer */
				void set__container(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_container");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T __FileDataPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("__FileDataPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set___FileDataPosition(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("__FileDataPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _EntryHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_EntryHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__EntryHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_EntryHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _RelativeOffsetOfLocalHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_RelativeOffsetOfLocalHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__RelativeOffsetOfLocalHeader(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_RelativeOffsetOfLocalHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _future_ROLH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_future_ROLH");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__future_ROLH(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_future_ROLH");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _TotalEntrySize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TotalEntrySize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__TotalEntrySize(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_TotalEntrySize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _LengthOfHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LengthOfHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__LengthOfHeader(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_LengthOfHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _LengthOfTrailer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LengthOfTrailer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__LengthOfTrailer(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_LengthOfTrailer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _InputUsesZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_InputUsesZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__InputUsesZip64(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_InputUsesZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _UnsupportedAlgorithmId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UnsupportedAlgorithmId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__UnsupportedAlgorithmId(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_UnsupportedAlgorithmId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _Password() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__Password(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_Password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntrySource */
				template <typename T = int> T _Source() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipEntrySource */
				void set__Source(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Source");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				template <typename T = int> T _Encryption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Encryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				void set__Encryption(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Encryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				template <typename T = int> T _Encryption_FromZipFile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Encryption_FromZipFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				void set__Encryption_FromZipFile(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Encryption_FromZipFile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _WeakEncryptionHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_WeakEncryptionHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__WeakEncryptionHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_WeakEncryptionHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _archiveStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_archiveStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__archiveStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_archiveStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _sourceStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__sourceStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sourceStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Int64> */
				template <typename T = void* /*GENERICTYPE*/> T _sourceStreamOriginalPosition() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceStreamOriginalPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Int64> */
				void set__sourceStreamOriginalPosition(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_sourceStreamOriginalPosition");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _sourceWasJitProvided() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceWasJitProvided");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__sourceWasJitProvided(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sourceWasJitProvided");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ioOperationCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ioOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ioOperationCanceled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ioOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _presumeZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_presumeZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__presumeZip64(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_presumeZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T _entryRequiresZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entryRequiresZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				void set__entryRequiresZip64(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_entryRequiresZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T _OutputUsesZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OutputUsesZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				void set__OutputUsesZip64(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_OutputUsesZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _IsText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_IsText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__IsText(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_IsText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntryTimestamp */
				template <typename T = int> T _timestamp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipEntryTimestamp */
				void set__timestamp(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_timestamp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _unixEpoch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unixEpoch");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				static void set__unixEpoch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_unixEpoch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _win32Epoch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_win32Epoch");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				static void set__win32Epoch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_win32Epoch");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _zeroHour() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zeroHour");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.DateTime */
				static void set__zeroHour(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_zeroHour");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.WriteDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _WriteDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_WriteDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.WriteDelegate */
				void set__WriteDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_WriteDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.OpenDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _OpenDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpenDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.OpenDelegate */
				void set__OpenDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpenDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.CloseDelegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _CloseDelegate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CloseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.CloseDelegate */
				void set__CloseDelegate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_CloseDelegate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractExistingFileAction */
				template <typename T = int> T $ExtractExistingFile$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ExtractExistingFile$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ExtractExistingFileAction */
				void set_$ExtractExistingFile$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ExtractExistingFile$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipErrorAction */
				template <typename T = int> T $ZipErrorAction$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ZipErrorAction$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipErrorAction */
				void set_$ZipErrorAction$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ZipErrorAction$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.SetCompressionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $SetCompression$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SetCompression$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.SetCompressionCallback */
				void set_$SetCompression$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SetCompression$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $ProvisionalAlternateEncoding$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ProvisionalAlternateEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				void set_$ProvisionalAlternateEncoding$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ProvisionalAlternateEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $AlternateEncoding$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AlternateEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				void set_$AlternateEncoding$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AlternateEncoding$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				template <typename T = int> T $AlternateEncodingUsage$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AlternateEncodingUsage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				void set_$AlternateEncodingUsage$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$AlternateEncodingUsage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AttributesIndicateDirectory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AttributesIndicateDirectory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetDirEntry() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDirEntry", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Info() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T ReadDirEntry(BNM::IL2CPP::Il2CppObject* zf, void* /*GENERICTYPE*/ previouslySeen) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDirEntry", 2);
					return __bnm__method__(zf, previouslySeen);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNotValidZipDirEntrySig(int signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotValidZipDirEntrySig", 1);
					return __bnm__method__(signature);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Extract() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Extract_1(int extractExistingFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extractExistingFile);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Extract_2(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Extract_3(BNM::Structures::Mono::String* baseDirectory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDirectory);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Extract_4(BNM::Structures::Mono::String* baseDirectory, int extractExistingFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDirectory, extractExistingFile);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractWithPassword(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWithPassword", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractWithPassword_1(BNM::Structures::Mono::String* baseDirectory, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWithPassword", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDirectory, password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractWithPassword_2(int extractExistingFile, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWithPassword", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extractExistingFile, password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractWithPassword_3(BNM::Structures::Mono::String* baseDirectory, int extractExistingFile, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWithPassword", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDirectory, extractExistingFile, password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractWithPassword_4(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractWithPassword", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, password);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CrcCalculatorStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenReader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CrcCalculatorStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OpenReader_1(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenReader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CrcCalculatorStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalOpenReader(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalOpenReader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnExtractProgress(int64_t bytesWritten, int64_t totalBytesToWrite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractProgress", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesWritten, totalBytesToWrite);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnBeforeExtract(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAfterExtract(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnExtractExisting(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractExisting", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReallyDelete(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReallyDelete", 1);
					return __bnm__method__(fileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteStatus(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStatus", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalExtract(BNM::Structures::Mono::String* baseDir, BNM::IL2CPP::Il2CppObject* outstream, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalExtract", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDir, outstream, password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T VerifyCrcAfterExtract(int actualCrc32) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCrcAfterExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actualCrc32);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T CheckExtractExistingFile(BNM::Structures::Mono::String* baseDir, BNM::Structures::Mono::String* targetFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckExtractExistingFile", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseDir, targetFileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _CheckRead(int nbytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CheckRead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nbytes);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ExtractOne(BNM::IL2CPP::Il2CppObject* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractOne", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](output);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtractDecompressor(BNM::IL2CPP::Il2CppObject* input2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtractDecompressor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input2);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetExtractDecryptor(BNM::IL2CPP::Il2CppObject* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtractDecryptor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _SetTimes(BNM::Structures::Mono::String* fileOrDirectory, bool isFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_SetTimes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileOrDirectory, isFile);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UnsupportedAlgorithm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnsupportedAlgorithm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UnsupportedCompressionMethod() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnsupportedCompressionMethod", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ValidateEncryption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateEncryption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ValidateCompression() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateCompression", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetupCryptoForExtract(BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupCryptoForExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](password);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateOutput(BNM::Structures::Mono::String* basedir, BNM::IL2CPP::Il2CppObject* outstream, BNM::IL2CPP::Il2CppObject** outFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateOutput", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](basedir, outstream, outFileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadExtraField() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExtraField", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ReadHeader(Pathfinding::Ionic::Zip::ZipEntry* ze, BNM::IL2CPP::Il2CppObject* defaultEncoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHeader", 2);
					return __bnm__method__(ze, defaultEncoding);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadWeakEncryptionHeader(BNM::IL2CPP::Il2CppObject* s, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadWeakEncryptionHeader", 2);
					return __bnm__method__(s, buffer);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNotValidSig(int signature) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotValidSig", 1);
					return __bnm__method__(signature);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T ReadEntry(BNM::IL2CPP::Il2CppObject* zc, bool first) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEntry", 2);
					return __bnm__method__(zc, first);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T HandlePK00Prefix(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePK00Prefix", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T HandleUnexpectedDataDescriptor(Pathfinding::Ionic::Zip::ZipEntry* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnexpectedDataDescriptor", 1);
					return __bnm__method__(entry);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T FindExtraFieldSegment(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* extra, int offx, BNM::Types::ushort targetHeaderId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindExtraFieldSegment", 3);
					return __bnm__method__(extra, offx, targetHeaderId);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraField(BNM::IL2CPP::Il2CppObject* s, short extraFieldLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraField", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, extraFieldLength);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraFieldPkwareStrongEncryption(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Buffer, int j) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraFieldPkwareStrongEncryption", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](Buffer, j);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraFieldZip64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int j, short dataSize, int64_t posn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraFieldZip64", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, j, dataSize, posn);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraFieldInfoZipTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int j, short dataSize, int64_t posn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraFieldInfoZipTimes", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, j, dataSize, posn);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraFieldUnixTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int j, short dataSize, int64_t posn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraFieldUnixTimes", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, j, dataSize, posn);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessExtraFieldWindowsTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int j, short dataSize, int64_t posn) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessExtraFieldWindowsTimes", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, j, dataSize, posn);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCentralDirectoryEntry(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCentralDirectoryEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ConstructExtraField(bool forCentralDirectory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructExtraField", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forCentralDirectory);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T NormalizeFileName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeFileName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEncodedFileNameBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncodedFileNameBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WantReadAgain() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WantReadAgain", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MaybeUnsetCompressionMethodForWriting(int cycle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybeUnsetCompressionMethodForWriting", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cycle);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteHeader(BNM::IL2CPP::Il2CppObject* s, int cycle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteHeader", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, cycle);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FigureCrc32() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FigureCrc32", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PrepSourceStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepSourceStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyMetaData(Pathfinding::Ionic::Zip::ZipEntry* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyMetaData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnWriteBlock(int64_t bytesXferred, int64_t totalBytesToXfer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnWriteBlock", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesXferred, totalBytesToXfer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _WriteEntryData(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_WriteEntryData", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T SetInputAndFigureFileLength(BNM::IL2CPP::Il2CppObject* input) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputAndFigureFileLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishOutputStream(BNM::IL2CPP::Il2CppObject* s, BNM::IL2CPP::Il2CppObject* entryCounter, BNM::IL2CPP::Il2CppObject* encryptor, BNM::IL2CPP::Il2CppObject* compressor, BNM::IL2CPP::Il2CppObject* output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishOutputStream", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, entryCounter, encryptor, compressor, output);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostProcessOutput(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostProcessOutput", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetZip64Flags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetZip64Flags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PrepOutputStream(BNM::IL2CPP::Il2CppObject* s, int64_t streamLength, BNM::IL2CPP::Il2CppObject** outputCounter, BNM::IL2CPP::Il2CppObject** encryptor, BNM::IL2CPP::Il2CppObject** compressor, BNM::IL2CPP::Il2CppObject** output) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepOutputStream", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, streamLength, outputCounter, encryptor, compressor, output);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T MaybeApplyCompression(BNM::IL2CPP::Il2CppObject* s, int64_t streamLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybeApplyCompression", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, streamLength);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T MaybeApplyEncryption(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaybeApplyEncryption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnZipErrorWhileSaving(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnZipErrorWhileSaving", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StoreRelativeOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreRelativeOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifySaveComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifySaveComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteSecurityMetadata(BNM::IL2CPP::Il2CppObject* outstream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSecurityMetadata", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outstream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyThroughOneEntry(BNM::IL2CPP::Il2CppObject* outStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyThroughOneEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outStream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyThroughWithRecompute(BNM::IL2CPP::Il2CppObject* outstream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyThroughWithRecompute", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outstream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyThroughWithNoChange(BNM::IL2CPP::Il2CppObject* outstream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyThroughWithNoChange", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outstream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TraceWriteLine(BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* varParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceWriteLine", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, varParams);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastModified() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastModified", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LastModified(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LastModified", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ModifiedTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModifiedTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ModifiedTime(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ModifiedTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AccessedTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AccessedTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AccessedTime(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AccessedTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.DateTime */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CreationTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreationTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CreationTime(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CreationTime", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetEntryTimes(BNM::IL2CPP::Il2CppObject* created, BNM::IL2CPP::Il2CppObject* accessed, BNM::IL2CPP::Il2CppObject* modified) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetEntryTimes", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](created, accessed, modified);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EmitTimesInWindowsFormatWhenSaving() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EmitTimesInWindowsFormatWhenSaving", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EmitTimesInWindowsFormatWhenSaving(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EmitTimesInWindowsFormatWhenSaving", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EmitTimesInUnixFormatWhenSaving() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EmitTimesInUnixFormatWhenSaving", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EmitTimesInUnixFormatWhenSaving(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EmitTimesInUnixFormatWhenSaving", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntryTimestamp */
				template <typename T = int> T get_Timestamp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Timestamp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IO.FileAttributes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Attributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Attributes(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Attributes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_LocalFileName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalFileName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_FileName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FileName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FileName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FileName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InputStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_InputStream(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InputStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_InputStreamWasJitProvided() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputStreamWasJitProvided", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntrySource */
				template <typename T = int> T get_Source() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Source", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T get_VersionNeeded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VersionNeeded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Comment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Comment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Comment(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Comment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_RequiresZip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequiresZip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_OutputUsedZip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputUsedZip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T get_BitField() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BitField", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.CompressionMethod */
				template <typename T = int> T get_CompressionMethod() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompressionMethod", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CompressionMethod(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CompressionMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T get_CompressionLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompressionLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CompressionLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CompressionLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_CompressedSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompressedSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_UncompressedSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UncompressedSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get_CompressionRatio() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompressionRatio", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Crc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDirectory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDirectory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsesEncryption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesEncryption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				template <typename T = int> T get_Encryption() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encryption", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Encryption(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encryption", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Password(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Password", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Password() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Password", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractExistingFileAction */
				template <typename T = int> T get_ExtractExistingFile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtractExistingFile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ExtractExistingFile(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExtractExistingFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipErrorAction */
				template <typename T = int> T get_ZipErrorAction() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ZipErrorAction", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ZipErrorAction(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ZipErrorAction", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IncludedInMostRecentSave() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IncludedInMostRecentSave", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.SetCompressionCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SetCompression() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SetCompression", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SetCompression(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SetCompression", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseUnicodeAsNecessary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseUnicodeAsNecessary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseUnicodeAsNecessary(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseUnicodeAsNecessary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ProvisionalAlternateEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProvisionalAlternateEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ProvisionalAlternateEncoding(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ProvisionalAlternateEncoding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AlternateEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlternateEncoding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AlternateEncoding(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlternateEncoding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				template <typename T = int> T get_AlternateEncodingUsage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AlternateEncodingUsage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AlternateEncodingUsage(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AlternateEncodingUsage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NameInArchive(BNM::Structures::Mono::String* filename, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NameInArchive", 2);
					return __bnm__method__(filename, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateFromNothing(BNM::Structures::Mono::String* nameInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromNothing", 1);
					return __bnm__method__(nameInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateFromFile(BNM::Structures::Mono::String* filename, BNM::Structures::Mono::String* nameInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFromFile", 2);
					return __bnm__method__(filename, nameInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateForStream(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForStream", 2);
					return __bnm__method__(entryName, s);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateForWriter(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* d) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForWriter", 2);
					return __bnm__method__(entryName, d);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateForJitStreamProvider(BNM::Structures::Mono::String* nameInArchive, BNM::IL2CPP::Il2CppObject* opener, BNM::IL2CPP::Il2CppObject* closer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForJitStreamProvider", 3);
					return __bnm__method__(nameInArchive, opener, closer);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T CreateForZipOutputStream(BNM::Structures::Mono::String* nameInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateForZipOutputStream", 1);
					return __bnm__method__(nameInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = Pathfinding::Ionic::Zip::ZipEntry*> static T Create(BNM::Structures::Mono::String* nameInArchive, int source, BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 4);
					return __bnm__method__(nameInArchive, source, arg1, arg2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkAsDirectory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkAsDirectory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsText() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsText", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsText(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsText", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ArchiveStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArchiveStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetFdpLoh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFdpLoh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetLengthOfCryptoHeaderBytes(int a) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLengthOfCryptoHeaderBytes", 1);
					return __bnm__method__(a);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_FileDataPosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FileDataPosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_LengthOfHeader() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LengthOfHeader", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
