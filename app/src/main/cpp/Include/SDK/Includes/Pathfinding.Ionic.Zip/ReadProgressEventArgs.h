#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ReadProgressEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ReadProgressEventArgs", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ReadProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ReadProgressEventArgs*> static T Before(BNM::Structures::Mono::String* archiveName, int entriesTotal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Before", 2);
					return __bnm__method__(archiveName, entriesTotal);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ReadProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ReadProgressEventArgs*> static T After(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, int entriesTotal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("After", 3);
					return __bnm__method__(archiveName, entry, entriesTotal);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ReadProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ReadProgressEventArgs*> static T Started(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Started", 1);
					return __bnm__method__(archiveName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ReadProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ReadProgressEventArgs*> static T ByteUpdate(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, int64_t bytesXferred, int64_t totalBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteUpdate", 4);
					return __bnm__method__(archiveName, entry, bytesXferred, totalBytes);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.ReadProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::ReadProgressEventArgs*> static T Completed(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Completed", 1);
					return __bnm__method__(archiveName);
				}
				
			};
		}
	}
}
