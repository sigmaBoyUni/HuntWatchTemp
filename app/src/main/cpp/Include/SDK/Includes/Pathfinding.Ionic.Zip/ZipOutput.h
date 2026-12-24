#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ZipOutput

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ZipOutput", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T WriteCentralDirectoryStructure(BNM::IL2CPP::Il2CppObject* s, void* /*GENERICTYPE*/ entries, BNM::Types::uint numSegments, int zip64, BNM::Structures::Mono::String* comment, BNM::IL2CPP::Il2CppObject* container) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCentralDirectoryStructure", 6);
					return __bnm__method__(s, entries, numSegments, zip64, comment, container);
				}
				/* @brief Orig Type: System.Text.Encoding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEncoding(BNM::IL2CPP::Il2CppObject* container, BNM::Structures::Mono::String* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEncoding", 2);
					return __bnm__method__(container, t);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenCentralDirectoryFooter(int64_t StartOfCentralDirectory, int64_t EndOfCentralDirectory, int zip64, int entryCount, BNM::Structures::Mono::String* comment, BNM::IL2CPP::Il2CppObject* container) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenCentralDirectoryFooter", 6);
					return __bnm__method__(StartOfCentralDirectory, EndOfCentralDirectory, zip64, entryCount, comment, container);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GenZip64EndOfCentralDirectory(int64_t StartOfCentralDirectory, int64_t EndOfCentralDirectory, int entryCount, BNM::Types::uint numSegments) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenZip64EndOfCentralDirectory", 4);
					return __bnm__method__(StartOfCentralDirectory, EndOfCentralDirectory, entryCount, numSegments);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CountEntries(void* /*GENERICTYPE*/ _entries) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountEntries", 1);
					return __bnm__method__(_entries);
				}
				
			};
		}
	}
}
