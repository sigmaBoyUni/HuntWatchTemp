#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class ParallelDeflateOutputStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "ParallelDeflateOutputStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IO_BUFFER_SIZE_DEFAULT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IO_BUFFER_SIZE_DEFAULT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_IO_BUFFER_SIZE_DEFAULT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IO_BUFFER_SIZE_DEFAULT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BufferPairsPerCore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BufferPairsPerCore");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BufferPairsPerCore(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BufferPairsPerCore");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Ionic.Zlib.WorkItem> */
				template <typename T = void* /*GENERICTYPE*/> T _pool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Ionic.Zlib.WorkItem> */
				void set__pool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pool");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T emitting() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emitting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_emitting(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("emitting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _outStream() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_outStream");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set__outStream(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_outStream");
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
				/* @brief Orig Type: System.Threading.AutoResetEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _newlyCompressedBlob() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newlyCompressedBlob");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.AutoResetEvent */
				void set__newlyCompressedBlob(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_newlyCompressedBlob");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isClosed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isClosed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isClosed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _firstWriteDone() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstWriteDone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__firstWriteDone(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_firstWriteDone");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentlyFilling() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentlyFilling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentlyFilling(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentlyFilling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lastFilled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastFilled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastFilled(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastFilled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _lastWritten() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastWritten");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__lastWritten(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_lastWritten");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _latestCompressed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_latestCompressed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__latestCompressed(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_latestCompressed");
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
				/* @brief Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _runningCrc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runningCrc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Crc.CRC32 */
				void set__runningCrc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_runningCrc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _latestLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_latestLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__latestLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_latestLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T _toWrite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				void set__toWrite(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_toWrite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T _toFill() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toFill");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Int32> */
				void set__toFill(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_toFill");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _totalBytesProcessed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_totalBytesProcessed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__totalBytesProcessed(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_totalBytesProcessed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				template <typename T = int> T _compressLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compressLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.CompressionLevel */
				void set__compressLevel(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_compressLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pendingException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pendingException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Exception */
				void set__pendingException(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pendingException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handlingException() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handlingException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handlingException(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handlingException");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _eLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_eLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__eLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_eLock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zlib.ParallelDeflateOutputStream/TraceBits */
				template <typename T = BNM::Types::uint> T _DesiredTrace() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_DesiredTrace");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zlib.ParallelDeflateOutputStream/TraceBits */
				void set__DesiredTrace(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_DesiredTrace");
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaxBufferPairs() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxBufferPairs", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaxBufferPairs(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxBufferPairs", 1);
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
				template <typename T = int> T get_Crc32() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Crc32", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesProcessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesProcessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _InitializePoolOfWorkItems() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_InitializePoolOfWorkItems", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _FlushFinish() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_FlushFinish", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _Flush(bool lastInput) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Flush", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lastInput);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EmitPendingBuffers(bool doAll, bool mustWait) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EmitPendingBuffers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](doAll, mustWait);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _DeflateOne(BNM::IL2CPP::Il2CppObject* wi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_DeflateOne", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](wi);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DeflateOneSegment(BNM::IL2CPP::Il2CppObject* workitem) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeflateOneSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](workitem);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TraceOutput(BNM::Types::uint bits, BNM::Structures::Mono::String* format, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* varParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOutput", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits, format, varParams);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanSeek() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSeek", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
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
