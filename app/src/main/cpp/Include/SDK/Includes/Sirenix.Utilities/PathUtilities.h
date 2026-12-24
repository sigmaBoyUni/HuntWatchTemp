#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class PathUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "PathUtilities", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDirectoryName(BNM::Structures::Mono::String* x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectoryName", 1);
				return __bnm__method__(x);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasSubDirectory(BNM::IL2CPP::Il2CppObject* parentDir, BNM::IL2CPP::Il2CppObject* subDir) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasSubDirectory", 2);
				return __bnm__method__(parentDir, subDir);
			}
			/* @brief Orig Type: System.IO.DirectoryInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindParentDirectoryWithName(BNM::IL2CPP::Il2CppObject* dir, BNM::Structures::Mono::String* folderName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindParentDirectoryWithName", 2);
				return __bnm__method__(dir, folderName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CanMakeRelative(BNM::Structures::Mono::String* absoluteParentPath, BNM::Structures::Mono::String* absolutePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanMakeRelative", 2);
				return __bnm__method__(absoluteParentPath, absolutePath);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MakeRelative(BNM::Structures::Mono::String* absoluteParentPath, BNM::Structures::Mono::String* absolutePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeRelative", 2);
				return __bnm__method__(absoluteParentPath, absolutePath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryMakeRelative(BNM::Structures::Mono::String* absoluteParentPath, BNM::Structures::Mono::String* absolutePath, BNM::IL2CPP::Il2CppObject** relativePath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryMakeRelative", 3);
				return __bnm__method__(absoluteParentPath, absolutePath, relativePath);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Combine(BNM::Structures::Mono::String* a, BNM::Structures::Mono::String* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
				return __bnm__method__(a, b);
			}
			
		};
	}
}
