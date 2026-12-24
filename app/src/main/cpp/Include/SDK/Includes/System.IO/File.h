#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class File

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "File", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.IO.StreamReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenText(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenText", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Copy(BNM::Structures::Mono::String* sourceFileName, BNM::Structures::Mono::String* destFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 2);
				return __bnm__method__(sourceFileName, destFileName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Copy_1(BNM::Structures::Mono::String* sourceFileName, BNM::Structures::Mono::String* destFileName, bool overwrite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 3);
				return __bnm__method__(sourceFileName, destFileName, overwrite);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create_1(BNM::Structures::Mono::String* path, int bufferSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(path, bufferSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Delete(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Exists(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exists", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Open(BNM::Structures::Mono::String* path, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 2);
				return __bnm__method__(path, mode);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Open_1(BNM::Structures::Mono::String* path, int mode, int access, int share) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 4);
				return __bnm__method__(path, mode, access, share);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCreationTime(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCreationTime", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastAccessTime(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastAccessTime", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastWriteTime(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastWriteTime", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetAttributes(BNM::Structures::Mono::String* path, int fileAttributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAttributes", 2);
				return __bnm__method__(path, fileAttributes);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenRead(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenRead", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.IO.FileStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OpenWrite(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenWrite", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ReadAllText(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAllText", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T InternalReadAllText(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* encoding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalReadAllText", 2);
				return __bnm__method__(path, encoding);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteAllText(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* contents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAllText", 2);
				return __bnm__method__(path, contents);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReadAllBytes(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAllBytes", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReadAllBytesUnknownLength(BNM::IL2CPP::Il2CppObject* fs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAllBytesUnknownLength", 1);
				return __bnm__method__(fs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteAllBytes(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteAllBytes", 2);
				return __bnm__method__(path, bytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalWriteAllBytes(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalWriteAllBytes", 2);
				return __bnm__method__(path, bytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Move(BNM::Structures::Mono::String* sourceFileName, BNM::Structures::Mono::String* destFileName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 2);
				return __bnm__method__(sourceFileName, destFileName);
			}
			
		};
	}
}
