#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipFile : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipFile", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _lengthOfReadStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lengthOfReadStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__lengthOfReadStream(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_lengthOfReadStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.TextWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _StatusMessageTextWriter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_StatusMessageTextWriter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.TextWriter */
				void set__StatusMessageTextWriter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_StatusMessageTextWriter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _CaseSensitiveRetrieval() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CaseSensitiveRetrieval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__CaseSensitiveRetrieval(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_CaseSensitiveRetrieval");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _readstream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readstream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__readstream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_readstream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _writestream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_writestream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__writestream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_writestream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T _versionMadeBy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_versionMadeBy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set__versionMadeBy(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("_versionMadeBy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T _versionNeededToExtract() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_versionNeededToExtract");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16 */
				void set__versionNeededToExtract(BNM::Types::ushort value) {
					static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("_versionNeededToExtract");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _diskNumberWithCd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_diskNumberWithCd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__diskNumberWithCd(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_diskNumberWithCd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxOutputSegmentSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxOutputSegmentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxOutputSegmentSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxOutputSegmentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _numberOfSegmentsForMostRecentSave() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_numberOfSegmentsForMostRecentSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__numberOfSegmentsForMostRecentSave(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_numberOfSegmentsForMostRecentSave");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipErrorAction */
				template <typename T = int> T _zipErrorAction() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zipErrorAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipErrorAction */
				void set__zipErrorAction(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_zipErrorAction");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T _entries() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.Ionic.Zip.ZipEntry> */
				void set__entries(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_entries");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T _zipEntriesAsList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zipEntriesAsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Ionic.Zip.ZipEntry> */
				void set__zipEntriesAsList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_zipEntriesAsList");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _readName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_readName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__readName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_readName");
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
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T _Strategy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Strategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				void set__Strategy(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_Strategy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.CompressionMethod */
				template <typename T = int> T _compressionMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compressionMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.CompressionMethod */
				void set__compressionMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_compressionMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _fileAlreadyExists() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fileAlreadyExists");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__fileAlreadyExists(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fileAlreadyExists");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _temporaryFileName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_temporaryFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__temporaryFileName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_temporaryFileName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _contentsChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_contentsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__contentsChanged(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_contentsChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _hasBeenSaved() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hasBeenSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__hasBeenSaved(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_hasBeenSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _TempFileFolder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TempFileFolder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__TempFileFolder(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_TempFileFolder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _ReadStreamIsOurs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ReadStreamIsOurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__ReadStreamIsOurs(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_ReadStreamIsOurs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _saveOperationCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_saveOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__saveOperationCanceled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_saveOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _extractOperationCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extractOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__extractOperationCanceled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_extractOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _addOperationCanceled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_addOperationCanceled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__addOperationCanceled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_addOperationCanceled");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _JustSaved() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_JustSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__JustSaved(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_JustSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _locEndOfCDS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locEndOfCDS");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__locEndOfCDS(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_locEndOfCDS");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _OffsetOfCentralDirectory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OffsetOfCentralDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__OffsetOfCentralDirectory(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_OffsetOfCentralDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _OffsetOfCentralDirectory64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OffsetOfCentralDirectory64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__OffsetOfCentralDirectory64(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_OffsetOfCentralDirectory64");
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
				template <typename T = bool> T _inExtractAll() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inExtractAll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__inExtractAll(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_inExtractAll");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _defaultEncoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultEncoding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				static void set__defaultEncoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultEncoding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _alternateEncoding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alternateEncoding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.Encoding */
				void set__alternateEncoding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_alternateEncoding");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				template <typename T = int> T _alternateEncodingUsage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alternateEncodingUsage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipOption */
				void set__alternateEncodingUsage(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_alternateEncodingUsage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _BufferSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_BufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__BufferSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_BufferSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ParallelDeflateOutputStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ParallelDeflater() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ParallelDeflater");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ParallelDeflateOutputStream */
				void set_ParallelDeflater(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ParallelDeflater");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _ParallelDeflateThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ParallelDeflateThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__ParallelDeflateThreshold(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_ParallelDeflateThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxBufferPairs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxBufferPairs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxBufferPairs(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxBufferPairs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				template <typename T = int> T _zip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_zip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				void set__zip64(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_zip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _SavingSfx() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_SavingSfx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__SavingSfx(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_SavingSfx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BufferSizeDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BufferSizeDefault");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BufferSizeDefault(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BufferSizeDefault");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.SaveProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T SaveProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SaveProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.SaveProgressEventArgs> */
				void set_SaveProgress(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SaveProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ReadProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T ReadProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReadProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ReadProgressEventArgs> */
				void set_ReadProgress(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReadProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ExtractProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T ExtractProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExtractProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ExtractProgressEventArgs> */
				void set_ExtractProgress(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ExtractProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.AddProgressEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T AddProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AddProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.AddProgressEventArgs> */
				void set_AddProgress(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AddProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ZipErrorEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T ZipError() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZipError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.EventHandler`1<Pathfinding.Ionic.Zip.ZipErrorEventArgs> */
				void set_ZipError(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ZipError");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $FullScan$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FullScan$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$FullScan$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$FullScan$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $SortEntriesBeforeSaving$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SortEntriesBeforeSaving$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$SortEntriesBeforeSaving$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SortEntriesBeforeSaving$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $AddDirectoryWillTraverseReparsePoints$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AddDirectoryWillTraverseReparsePoints$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$AddDirectoryWillTraverseReparsePoints$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AddDirectoryWillTraverseReparsePoints$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CodecBufferSize$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CodecBufferSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CodecBufferSize$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CodecBufferSize$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $FlattenFoldersOnExtract$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FlattenFoldersOnExtract$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$FlattenFoldersOnExtract$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$FlattenFoldersOnExtract$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T $CompressionLevel$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CompressionLevel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set_$CompressionLevel$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CompressionLevel$");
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_SaveProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_SaveProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_SaveProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_SaveProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_ReadProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ReadProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_ReadProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ReadProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_ExtractProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ExtractProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_ExtractProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ExtractProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_AddProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_AddProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_AddProgress(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_AddProgress", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_ZipError(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ZipError", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_ZipError(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ZipError", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddItem(BNM::Structures::Mono::String* fileOrDirectoryName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileOrDirectoryName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddItem_1(BNM::Structures::Mono::String* fileOrDirectoryName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileOrDirectoryName, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddFile(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddFile_1(BNM::Structures::Mono::String* fileName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFile", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveEntries(void* /*GENERICTYPE*/ entriesToRemove) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEntries", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entriesToRemove);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveEntries_1(void* /*GENERICTYPE*/ entriesToRemove) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEntries", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entriesToRemove);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddFiles(void* /*GENERICTYPE*/ fileNames) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFiles", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileNames);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFiles(void* /*GENERICTYPE*/ fileNames) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFiles", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileNames);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddFiles_1(void* /*GENERICTYPE*/ fileNames, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFiles", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileNames, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddFiles_2(void* /*GENERICTYPE*/ fileNames, bool preserveDirHierarchy, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddFiles", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileNames, preserveDirHierarchy, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFiles_1(void* /*GENERICTYPE*/ fileNames, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFiles", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileNames, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateFile(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateFile_1(BNM::Structures::Mono::String* fileName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFile", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateDirectory(BNM::Structures::Mono::String* directoryName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDirectory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateDirectory_1(BNM::Structures::Mono::String* directoryName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDirectory", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateItem(BNM::Structures::Mono::String* itemName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateItem", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateItem_1(BNM::Structures::Mono::String* itemName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateItem", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::String* content) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, content);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry_1(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::String* content, BNM::IL2CPP::Il2CppObject* encoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, content, encoding);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry_2(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, stream);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry_3(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* writer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, writer);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry_4(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* opener, BNM::IL2CPP::Il2CppObject* closer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, opener, closer);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _InternalAddEntry(BNM::IL2CPP::Il2CppObject* ze) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InternalAddEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ze);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::String* content) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, content);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry_1(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::String* content, BNM::IL2CPP::Il2CppObject* encoding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, content, encoding);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry_2(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* writer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, writer);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry_3(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* opener, BNM::IL2CPP::Il2CppObject* closer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, opener, closer);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry_4(BNM::Structures::Mono::String* entryName, BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveEntryForUpdate(BNM::Structures::Mono::String* entryName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEntryForUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEntry_5(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteContent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, byteContent);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateEntry_5(BNM::Structures::Mono::String* entryName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteContent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName, byteContent);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDirectory(BNM::Structures::Mono::String* directoryName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDirectory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDirectory_1(BNM::Structures::Mono::String* directoryName, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDirectory", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName, directoryPathInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddDirectoryByName(BNM::Structures::Mono::String* directoryNameInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDirectoryByName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryNameInArchive);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddOrUpdateDirectoryImpl(BNM::Structures::Mono::String* directoryName, BNM::Structures::Mono::String* rootDirectoryPathInArchive, int action) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOrUpdateDirectoryImpl", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName, rootDirectoryPathInArchive, action);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalAddEntry(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalAddEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, entry);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddOrUpdateDirectoryImpl_1(BNM::Structures::Mono::String* directoryName, BNM::Structures::Mono::String* rootDirectoryPathInArchive, int action, bool recurse, int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddOrUpdateDirectoryImpl", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directoryName, rootDirectoryPathInArchive, action, recurse, level);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CheckZip(BNM::Structures::Mono::String* zipFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckZip", 1);
					return __bnm__method__(zipFileName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CheckZip_1(BNM::Structures::Mono::String* zipFileName, bool fixIfNecessary, BNM::IL2CPP::Il2CppObject* writer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckZip", 3);
					return __bnm__method__(zipFileName, fixIfNecessary, writer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FixZipDirectory(BNM::Structures::Mono::String* zipFileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixZipDirectory", 1);
					return __bnm__method__(zipFileName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CheckZipPassword(BNM::Structures::Mono::String* zipFileName, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckZipPassword", 2);
					return __bnm__method__(zipFileName, password);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Info() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ArchiveNameForEvent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArchiveNameForEvent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnSaveBlock(BNM::IL2CPP::Il2CppObject* entry, int64_t bytesXferred, int64_t totalBytesToXfer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSaveBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, bytesXferred, totalBytesToXfer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSaveEntry(int current, BNM::IL2CPP::Il2CppObject* entry, bool before) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSaveEntry", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](current, entry, before);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSaveEvent(int eventFlavor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSaveEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventFlavor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSaveStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSaveStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnSaveCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSaveCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnReadStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnReadCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnReadBytes(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadBytes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnReadEntry(bool before, BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReadEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](before, entry);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_LengthOfReadStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LengthOfReadStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnExtractEntry(int current, bool before, BNM::IL2CPP::Il2CppObject* currentEntry, BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractEntry", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](current, before, currentEntry, path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnExtractBlock(BNM::IL2CPP::Il2CppObject* entry, int64_t bytesWritten, int64_t totalBytesToWrite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractBlock", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, bytesWritten, totalBytesToWrite);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnSingleEntryExtract(BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::String* path, bool before) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSingleEntryExtract", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, path, before);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnExtractExisting(BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractExisting", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnExtractAllCompleted(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractAllCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnExtractAllStarted(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnExtractAllStarted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAddStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAddStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnAddCompleted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAddCompleted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AfterAddEntry(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AfterAddEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T OnZipErrorSaving(BNM::IL2CPP::Il2CppObject* entry, BNM::IL2CPP::Il2CppObject* exc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnZipErrorSaving", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry, exc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractAll(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractAll_1(BNM::Structures::Mono::String* path, int extractExistingFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAll", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, extractExistingFile);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InternalExtractAll(BNM::Structures::Mono::String* path, bool overrideExtractExistingProperty) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InternalExtractAll", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, overrideExtractExistingProperty);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
					return __bnm__method__(fileName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read_1(BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
					return __bnm__method__(fileName, options);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read_2(BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* statusMessageWriter, BNM::IL2CPP::Il2CppObject* encoding, void* /*GENERICTYPE*/ readProgress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
					return __bnm__method__(fileName, statusMessageWriter, encoding, readProgress);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read_3(BNM::IL2CPP::Il2CppObject* zipStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
					return __bnm__method__(zipStream);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read_4(BNM::IL2CPP::Il2CppObject* zipStream, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
					return __bnm__method__(zipStream, options);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
				template <typename T = Pathfinding::Ionic::Zip::ZipFile*> static T Read_5(BNM::IL2CPP::Il2CppObject* zipStream, BNM::IL2CPP::Il2CppObject* statusMessageWriter, BNM::IL2CPP::Il2CppObject* encoding, void* /*GENERICTYPE*/ readProgress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
					return __bnm__method__(zipStream, statusMessageWriter, encoding, readProgress);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReadIntoInstance(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIntoInstance", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Zip64SeekToCentralDirectory(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zip64SeekToCentralDirectory", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ReadFirstFourBytes(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFirstFourBytes", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReadCentralDirectory(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCentralDirectory", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReadIntoInstance_Orig(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIntoInstance_Orig", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReadCentralDirectoryFooter(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCentralDirectoryFooter", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ReadZipFileComment(Pathfinding::Ionic::Zip::ZipFile* zf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadZipFileComment", 1);
					return __bnm__method__(zf);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsZipFile(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsZipFile", 1);
					return __bnm__method__(fileName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsZipFile_1(BNM::Structures::Mono::String* fileName, bool testExtract) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsZipFile", 2);
					return __bnm__method__(fileName, testExtract);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsZipFile_2(BNM::IL2CPP::Il2CppObject* stream, bool testExtract) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsZipFile", 2);
					return __bnm__method__(stream, testExtract);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeleteFileWithRetry(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteFileWithRetry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Save() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T NotifyEntriesSaveComplete(void* /*GENERICTYPE*/ c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyEntriesSaveComplete", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveTempFile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveTempFile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CleanupAfterSaveOperation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupAfterSaveOperation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Save_1(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Save_2(BNM::IL2CPP::Il2CppObject* outputStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outputStream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles(BNM::Structures::Mono::String* selectionCriteria) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles_1(BNM::Structures::Mono::String* selectionCriteria, bool recurseDirectories) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, recurseDirectories);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles_2(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles_3(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk, bool recurseDirectories) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk, recurseDirectories);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles_4(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSelectedFiles_5(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk, BNM::Structures::Mono::String* directoryPathInArchive, bool recurseDirectories) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelectedFiles", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk, directoryPathInArchive, recurseDirectories);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSelectedFiles(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk, BNM::Structures::Mono::String* directoryPathInArchive, bool recurseDirectories) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSelectedFiles", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk, directoryPathInArchive, recurseDirectories);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T EnsureendInSlash(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureendInSlash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _AddOrUpdateSelectedFiles(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryOnDisk, BNM::Structures::Mono::String* directoryPathInArchive, bool recurseDirectories, bool wantUpdate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_AddOrUpdateSelectedFiles", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryOnDisk, directoryPathInArchive, recurseDirectories, wantUpdate);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ReplaceLeadingDirectory(BNM::Structures::Mono::String* original, BNM::Structures::Mono::String* pattern, BNM::Structures::Mono::String* replacement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceLeadingDirectory", 3);
					return __bnm__method__(original, pattern, replacement);
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T SelectEntries(BNM::Structures::Mono::String* selectionCriteria) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEntries", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria);
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T SelectEntries_1(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectEntries", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RemoveSelectedEntries(BNM::Structures::Mono::String* selectionCriteria) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSelectedEntries", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T RemoveSelectedEntries_1(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSelectedEntries", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractSelectedEntries(BNM::Structures::Mono::String* selectionCriteria) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSelectedEntries", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractSelectedEntries_1(BNM::Structures::Mono::String* selectionCriteria, int extractExistingFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSelectedEntries", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, extractExistingFile);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractSelectedEntries_2(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryPathInArchive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSelectedEntries", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryPathInArchive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractSelectedEntries_3(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryInArchive, BNM::Structures::Mono::String* extractDirectory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSelectedEntries", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryInArchive, extractDirectory);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExtractSelectedEntries_4(BNM::Structures::Mono::String* selectionCriteria, BNM::Structures::Mono::String* directoryPathInArchive, BNM::Structures::Mono::String* extractDirectory, int extractExistingFile) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractSelectedEntries", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectionCriteria, directoryPathInArchive, extractDirectory, extractExistingFile);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_FullScan() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullScan", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FullScan(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FullScan", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_SortEntriesBeforeSaving() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortEntriesBeforeSaving", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SortEntriesBeforeSaving(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SortEntriesBeforeSaving", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_AddDirectoryWillTraverseReparsePoints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddDirectoryWillTraverseReparsePoints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AddDirectoryWillTraverseReparsePoints(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AddDirectoryWillTraverseReparsePoints", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_BufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BufferSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BufferSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CodecBufferSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CodecBufferSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CodecBufferSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CodecBufferSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_FlattenFoldersOnExtract() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FlattenFoldersOnExtract", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FlattenFoldersOnExtract(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FlattenFoldersOnExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T get_Strategy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Strategy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Strategy(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Strategy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Verbose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Verbose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsEntry(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CaseSensitiveRetrieval() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CaseSensitiveRetrieval", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CaseSensitiveRetrieval(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CaseSensitiveRetrieval", 1);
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
				/* @brief Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				template <typename T = int> T get_UseZip64WhenSaving() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseZip64WhenSaving", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseZip64WhenSaving(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseZip64WhenSaving", 1);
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
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T get_InputUsesZip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InputUsesZip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultEncoding", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.IO.TextWriter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StatusMessageTextWriter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StatusMessageTextWriter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StatusMessageTextWriter(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StatusMessageTextWriter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TempFileFolder() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TempFileFolder", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TempFileFolder(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TempFileFolder", 1);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxOutputSegmentSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxOutputSegmentSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaxOutputSegmentSize(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxOutputSegmentSize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NumberOfSegmentsForMostRecentSave() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberOfSegmentsForMostRecentSave", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ParallelDeflateThreshold(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParallelDeflateThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_ParallelDeflateThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParallelDeflateThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_ParallelDeflateMaxBufferPairs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ParallelDeflateMaxBufferPairs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ParallelDeflateMaxBufferPairs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ParallelDeflateMaxBufferPairs", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Version */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LibraryVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LibraryVersion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyEntryChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyEntryChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T StreamForDiskNumber(BNM::Types::uint diskNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StreamForDiskNumber", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](diskNumber);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(bool whileSaving) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](whileSaving);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _initEntriesDictionary() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_initEntriesDictionary", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitInstance(BNM::Structures::Mono::String* zipFileName, BNM::IL2CPP::Il2CppObject* statusMessageWriter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitInstance", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zipFileName, statusMessageWriter);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T get_ZipEntriesAsList() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ZipEntriesAsList", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int ix) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ix);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T get_EntryFileNames() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntryFileNames", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T get_Entries() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Entries", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.ICollection`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T get_EntriesSorted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntriesSorted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveEntry(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveEntry_1(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposeManagedResources) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposeManagedResources);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReadStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReadStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WriteStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WriteStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WriteStream(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WriteStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNewEnum() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNewEnum", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
