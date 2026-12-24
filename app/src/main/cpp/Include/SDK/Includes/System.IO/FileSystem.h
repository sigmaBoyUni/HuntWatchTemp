#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class FileSystem

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileSystem", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CopyDanglingSymlink(BNM::Structures::Mono::String* sourceFullPath, BNM::Structures::Mono::String* destFullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyDanglingSymlink", 2);
				return __bnm__method__(sourceFullPath, destFullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyFile(BNM::Structures::Mono::String* sourceFullPath, BNM::Structures::Mono::String* destFullPath, bool overwrite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFile", 3);
				return __bnm__method__(sourceFullPath, destFullPath, overwrite);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LinkOrCopyFile(BNM::Structures::Mono::String* sourceFullPath, BNM::Structures::Mono::String* destFullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LinkOrCopyFile", 2);
				return __bnm__method__(sourceFullPath, destFullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MoveFile(BNM::Structures::Mono::String* sourceFullPath, BNM::Structures::Mono::String* destFullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveFile", 2);
				return __bnm__method__(sourceFullPath, destFullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DeleteFile(BNM::Structures::Mono::String* fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteFile", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CreateDirectory(BNM::Structures::Mono::String* fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDirectory", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveDirectory(BNM::Structures::Mono::String* fullPath, bool recursive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDirectory", 2);
				return __bnm__method__(fullPath, recursive);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveDirectoryInternal(BNM::IL2CPP::Il2CppObject* directory, bool recursive, bool throwOnTopLevelDirectoryNotFound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDirectoryInternal", 3);
				return __bnm__method__(directory, recursive, throwOnTopLevelDirectoryNotFound);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DirectoryExists(void* /*GENERICTYPE*/ fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DirectoryExists", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DirectoryExists_1(void* /*GENERICTYPE*/ fullPath, BNM::IL2CPP::Il2CppObject** errorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DirectoryExists", 2);
				return __bnm__method__(fullPath, errorInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FileExists(void* /*GENERICTYPE*/ fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileExists", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FileExists_1(void* /*GENERICTYPE*/ fullPath, int fileType, BNM::IL2CPP::Il2CppObject** errorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileExists", 3);
				return __bnm__method__(fullPath, fileType, errorInfo);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldIgnoreDirectory(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIgnoreDirectory", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetAttributes(BNM::Structures::Mono::String* fullPath, int attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAttributes", 2);
				return __bnm__method__(fullPath, attributes);
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCreationTime(BNM::Structures::Mono::String* fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCreationTime", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastAccessTime(BNM::Structures::Mono::String* fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastAccessTime", 1);
				return __bnm__method__(fullPath);
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastWriteTime(BNM::Structures::Mono::String* fullPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastWriteTime", 1);
				return __bnm__method__(fullPath);
			}
			
		};
	}
}
