#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipSegmentedStream : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipSegmentedStream", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipSegmentedStream/RwMode */
				template <typename T = int> T rwMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rwMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipSegmentedStream/RwMode */
				void set_rwMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rwMode");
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
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _baseName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__baseName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_baseName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _baseDir() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseDir");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__baseDir(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_baseDir");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _currentName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__currentName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_currentName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _currentTempName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentTempName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__currentTempName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_currentTempName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _currentDiskNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentDiskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__currentDiskNumber(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_currentDiskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T _maxDiskNumber() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxDiskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set__maxDiskNumber(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("_maxDiskNumber");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxSegmentSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxSegmentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxSegmentSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxSegmentSize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $ContiguousWrite$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ContiguousWrite$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$ContiguousWrite$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ContiguousWrite$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipSegmentedStream */
				template <typename T = Pathfinding::Ionic::Zip::ZipSegmentedStream*> static T ForReading(BNM::Structures::Mono::String* name, BNM::Types::uint initialDiskNumber, BNM::Types::uint maxDiskNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForReading", 3);
					return __bnm__method__(name, initialDiskNumber, maxDiskNumber);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipSegmentedStream */
				template <typename T = Pathfinding::Ionic::Zip::ZipSegmentedStream*> static T ForWriting(BNM::Structures::Mono::String* name, int maxSegmentSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForWriting", 2);
					return __bnm__method__(name, maxSegmentSize);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ForUpdate(BNM::Structures::Mono::String* name, BNM::Types::uint diskNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForUpdate", 2);
					return __bnm__method__(name, diskNumber);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ContiguousWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContiguousWrite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ContiguousWrite(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContiguousWrite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_CurrentSegment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentSegment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentSegment(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_CurrentName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_CurrentTempName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentTempName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _NameForSegment(BNM::Types::uint diskNumber) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_NameForSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](diskNumber);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T ComputeSegment(int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _SetReadStream() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_SetReadStream", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _SetWriteStream(BNM::Types::uint increment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_SetWriteStream", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](increment);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T TruncateBackward(BNM::Types::uint diskNumber, int64_t offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TruncateBackward", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](diskNumber, offset);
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
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				
			};
		}
	}
}
