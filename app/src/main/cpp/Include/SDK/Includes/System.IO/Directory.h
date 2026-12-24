#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class Directory

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "Directory", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.IO.DirectoryInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetParent(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParent", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.IO.DirectoryInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDirectory(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDirectory", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Exists(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exists", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetFiles(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetFiles_1(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 2);
				return __bnm__method__(path, searchPattern);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetFiles_2(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern, BNM::IL2CPP::Il2CppObject* enumerationOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFiles", 3);
				return __bnm__method__(path, searchPattern, enumerationOptions);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetDirectories(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectories", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetDirectories_1(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern, BNM::IL2CPP::Il2CppObject* enumerationOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectories", 3);
				return __bnm__method__(path, searchPattern, enumerationOptions);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T InternalEnumeratePaths(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern, int searchTarget, BNM::IL2CPP::Il2CppObject* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalEnumeratePaths", 4);
				return __bnm__method__(path, searchPattern, searchTarget, options);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T EnumerateFileSystemEntries(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateFileSystemEntries", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T EnumerateFileSystemEntries_1(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* searchPattern, BNM::IL2CPP::Il2CppObject* enumerationOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnumerateFileSystemEntries", 3);
				return __bnm__method__(path, searchPattern, enumerationOptions);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T InternalGetDirectoryRoot(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetDirectoryRoot", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCurrentDirectory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentDirectory", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Delete(BNM::Structures::Mono::String* path, bool recursive) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 2);
				return __bnm__method__(path, recursive);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T InsecureGetCurrentDirectory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsecureGetCurrentDirectory", 0);
				return __bnm__method__();
			}
			
		};
	}
}
