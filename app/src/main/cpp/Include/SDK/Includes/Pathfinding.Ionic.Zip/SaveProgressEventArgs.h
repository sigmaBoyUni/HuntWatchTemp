#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class SaveProgressEventArgs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "SaveProgressEventArgs", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _entriesSaved() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entriesSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__entriesSaved(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_entriesSaved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Pathfinding.Ionic.Zip.SaveProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::SaveProgressEventArgs*> static T ByteUpdate(BNM::Structures::Mono::String* archiveName, BNM::IL2CPP::Il2CppObject* entry, int64_t bytesXferred, int64_t totalBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteUpdate", 4);
					return __bnm__method__(archiveName, entry, bytesXferred, totalBytes);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.SaveProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::SaveProgressEventArgs*> static T Started(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Started", 1);
					return __bnm__method__(archiveName);
				}
				/* @brief Orig Type: Pathfinding.Ionic.Zip.SaveProgressEventArgs */
				template <typename T = Pathfinding::Ionic::Zip::SaveProgressEventArgs*> static T Completed(BNM::Structures::Mono::String* archiveName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Completed", 1);
					return __bnm__method__(archiveName);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_EntriesSaved() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EntriesSaved", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
