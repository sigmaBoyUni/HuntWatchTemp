#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class Path

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "Path", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InvalidPathChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidPathChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_InvalidPathChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InvalidPathChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T AltDirectorySeparatorChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AltDirectorySeparatorChar");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_AltDirectorySeparatorChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("AltDirectorySeparatorChar");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T DirectorySeparatorChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DirectorySeparatorChar");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_DirectorySeparatorChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("DirectorySeparatorChar");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T PathSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathSeparator");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_PathSeparator(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("PathSeparator");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T DirectorySeparatorStr() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DirectorySeparatorStr");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_DirectorySeparatorStr(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DirectorySeparatorStr");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T VolumeSeparatorChar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VolumeSeparatorChar");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_VolumeSeparatorChar(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("VolumeSeparatorChar");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PathSeparatorChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathSeparatorChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_PathSeparatorChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("PathSeparatorChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T dirEqualsVolume() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirEqualsVolume");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_dirEqualsVolume(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dirEqualsVolume");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T trimEndCharsWindows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trimEndCharsWindows");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_trimEndCharsWindows(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("trimEndCharsWindows");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T trimEndCharsUnix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trimEndCharsUnix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_trimEndCharsUnix(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("trimEndCharsUnix");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ChangeExtension(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* extension) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeExtension", 2);
				return __bnm__method__(path, extension);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Combine(BNM::Structures::Mono::String* path1, BNM::Structures::Mono::String* path2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 2);
				return __bnm__method__(path1, path2);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CleanPath(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanPath", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetDirectoryName(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectoryName", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> static T GetDirectoryName_1(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDirectoryName", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetExtension(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtension", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFileName(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileName", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFileNameWithoutExtension(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileNameWithoutExtension", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFullPath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullPath", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetFullPathInternal(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullPathInternal", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T InsecureGetFullPath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsecureGetFullPath", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDirectorySeparator(char c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDirectorySeparator", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetPathRoot(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathRoot", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetTempPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTempPath", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_temp_path() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::Path::get_temp_path");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasExtension(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasExtension", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPathRooted(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPathRooted", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPathRooted_1(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPathRooted", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetInvalidFileNameChars() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidFileNameChars", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetInvalidPathChars() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidPathChars", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T findExtension(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("findExtension", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T CanonicalizePath(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanonicalizePath", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Combine_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paths) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 1);
				return __bnm__method__(paths);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Combine_2(BNM::Structures::Mono::String* path1, BNM::Structures::Mono::String* path2, BNM::Structures::Mono::String* path3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Combine", 3);
				return __bnm__method__(path1, path2, path3);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Validate(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Validate_1(BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* parameterName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Validate", 2);
				return __bnm__method__(path, parameterName);
			}
			/* @brief Orig Type: System.ReadOnlySpan`1<System.Char> */
			template <typename T = void* /*GENERICTYPE*/> static T GetFileName_1(void* /*GENERICTYPE*/ path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileName", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Join(void* /*GENERICTYPE*/ path1, void* /*GENERICTYPE*/ path2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 2);
				return __bnm__method__(path1, path2);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Join_1(void* /*GENERICTYPE*/ path1, void* /*GENERICTYPE*/ path2, void* /*GENERICTYPE*/ path3) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Join", 3);
				return __bnm__method__(path1, path2, path3);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryJoin(void* /*GENERICTYPE*/ path1, void* /*GENERICTYPE*/ path2, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryJoin", 4);
				return __bnm__method__(path1, path2, destination, charsWritten);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T JoinInternal(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinInternal", 2);
				return __bnm__method__(first, second);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T JoinInternal_1(void* /*GENERICTYPE*/ first, void* /*GENERICTYPE*/ second, void* /*GENERICTYPE*/ third) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinInternal", 3);
				return __bnm__method__(first, second, third);
			}
			
		};
	}
}
