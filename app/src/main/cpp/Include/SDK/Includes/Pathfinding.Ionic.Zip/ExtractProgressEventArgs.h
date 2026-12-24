#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ExtractProgressEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ExtractProgressEventArgs", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _entriesExtracted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesExtracted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__entriesExtracted(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_entriesExtracted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _target() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__target(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_target");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T BeforeExtractEntry(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::String* extractLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeforeExtractEntry", 3);
					return __bnm__method__(archiveName, entry, extractLocation);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T ExtractExisting(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::String* extractLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractExisting", 3);
					return __bnm__method__(archiveName, entry, extractLocation);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T AfterExtractEntry(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, BNM::Structures::Mono::String* extractLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AfterExtractEntry", 3);
					return __bnm__method__(archiveName, entry, extractLocation);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T ExtractAllStarted(BNM::Structures::Mono::String* archiveName, BNM::Structures::Mono::String* extractLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAllStarted", 2);
					return __bnm__method__(archiveName, extractLocation);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T ExtractAllCompleted(BNM::Structures::Mono::String* archiveName, BNM::Structures::Mono::String* extractLocation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractAllCompleted", 2);
					return __bnm__method__(archiveName, extractLocation);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ExtractProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ExtractProgressEventArgs*> static T ByteUpdate(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, int64_t bytesWritten, int64_t totalBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteUpdate", 4);
					return __bnm__method__(archiveName, entry, bytesWritten, totalBytes);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EntriesExtracted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntriesExtracted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ExtractLocation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtractLocation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
