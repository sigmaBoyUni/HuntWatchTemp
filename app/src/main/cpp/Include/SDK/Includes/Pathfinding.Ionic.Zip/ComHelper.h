#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zip {
			class ComHelper : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zip", "ComHelper", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsZipFile(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsZipFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsZipFileWithExtract(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsZipFileWithExtract", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckZip(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckZip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CheckZipPassword(BNM::Structures::Mono::String* filename, BNM::Structures::Mono::String* password) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckZipPassword", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename, password);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FixZipDirectory(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixZipDirectory", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetZipLibraryVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetZipLibraryVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
