#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipOutputStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipOutputStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				template <typename T = int> T _encryption() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encryption");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.EncryptionAlgorithm */
				void set__encryption(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_encryption");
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _password() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__password(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_password");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _comment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__comment(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_comment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _outputStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__outputStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_outputStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentEntry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentEntry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				void set__currentEntry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentEntry");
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
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.Ionic.Zip.ZipEntry> */
				template <typename T = void* /*GENERICTYPE*/> T _entriesWritten() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesWritten");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,Pathfinding.Ionic.Zip.ZipEntry> */
				void set__entriesWritten(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_entriesWritten");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _entryCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entryCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__entryCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_entryCount");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _leaveUnderlyingStreamOpen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leaveUnderlyingStreamOpen");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__leaveUnderlyingStreamOpen(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_leaveUnderlyingStreamOpen");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _exceptionPending() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exceptionPending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__exceptionPending(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_exceptionPending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _anyEntriesUsedZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_anyEntriesUsedZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__anyEntriesUsedZip64(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_anyEntriesUsedZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _directoryNeededZip64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_directoryNeededZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__directoryNeededZip64(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_directoryNeededZip64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.CountingStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _outputCounter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outputCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.CountingStream */
				void set__outputCounter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_outputCounter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _encryptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__encryptor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _deflater() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deflater");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__deflater(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_deflater");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CrcCalculatorStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _entryOutputStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entryOutputStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Crc.CrcCalculatorStream */
				void set__entryOutputStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_entryOutputStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _needToWriteEntryHeader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_needToWriteEntryHeader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__needToWriteEntryHeader(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_needToWriteEntryHeader");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _DontIgnoreCase() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_DontIgnoreCase");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__DontIgnoreCase(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_DontIgnoreCase");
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
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				template <typename T = int> T $Strategy$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Strategy$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionStrategy */
				void set_$Strategy$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Strategy$");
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
				/* @brief Orig Type: Pathfinding.Ionic.Zip.CompressionMethod */
				template <typename T = int> T $CompressionMethod$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CompressionMethod$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.CompressionMethod */
				void set_$CompressionMethod$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CompressionMethod$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _Init(BNM::IL2CPP::Il2CppObject* stream, bool leaveOpen, BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Init", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, leaveOpen, name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Password(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Password", 1);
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
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntryTimestamp */
				template <typename T = int> T get_Timestamp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Timestamp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Timestamp(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Timestamp", 1);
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
				/* @brief Orig Type: Pathfinding.Ionic.Zip.Zip64Option */
				template <typename T = int> T get_EnableZip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableZip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnableZip64(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableZip64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_OutputUsedZip64() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputUsedZip64", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IgnoreCase() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreCase", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IgnoreCase(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IgnoreCase", 1);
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
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultEncoding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultEncoding", 0);
					return __bnm__method__();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InsureUniqueEntry(BNM::IL2CPP::Il2CppObject* ze1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsureUniqueEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ze1);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OutputStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OutputStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsEntry(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PutNextEntry(BNM::Structures::Mono::String* entryName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PutNextEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitiateCurrentEntry(bool finishing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitiateCurrentEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finishing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _FinishCurrentEntry() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_FinishCurrentEntry", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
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
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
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
				
			};
		}
	}
}
