#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipProgressEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipProgressEventArgs", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _entriesTotal() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesTotal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__entriesTotal(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_entriesTotal");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _cancel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cancel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__cancel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_cancel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _latestEntry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_latestEntry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				void set__latestEntry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_latestEntry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipProgressEventType */
				template <typename T = int> T _flavor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flavor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipProgressEventType */
				void set__flavor(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_flavor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _archiveName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_archiveName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__archiveName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_archiveName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _bytesTransferred() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesTransferred");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__bytesTransferred(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_bytesTransferred");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T _totalBytesToTransfer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_totalBytesToTransfer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64 */
				void set__totalBytesToTransfer(int64_t value) {
					static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_totalBytesToTransfer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EntriesTotal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntriesTotal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EntriesTotal(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EntriesTotal", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CurrentEntry() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentEntry", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentEntry(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Cancel(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Cancel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipProgressEventType */
				template <typename T = int> T get_EventType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EventType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EventType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ArchiveName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArchiveName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ArchiveName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArchiveName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_BytesTransferred() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesTransferred", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_BytesTransferred(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BytesTransferred", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T get_TotalBytesToTransfer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesToTransfer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TotalBytesToTransfer(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TotalBytesToTransfer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
