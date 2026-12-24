#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class AddProgressEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "AddProgressEventArgs", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.AddProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::AddProgressEventArgs*> static T AfterEntry(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, int entriesTotal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AfterEntry", 3);
					return __bnm__method__(archiveName, entry, entriesTotal);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.AddProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::AddProgressEventArgs*> static T Started(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Started", 1);
					return __bnm__method__(archiveName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.AddProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::AddProgressEventArgs*> static T Completed(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Completed", 1);
					return __bnm__method__(archiveName);
				}
				
			};
		}
	}
}
