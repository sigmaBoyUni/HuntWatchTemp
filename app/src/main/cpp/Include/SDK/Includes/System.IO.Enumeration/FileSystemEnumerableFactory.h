#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Enumeration {
			class FileSystemEnumerableFactory

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Enumeration", "FileSystemEnumerableFactory", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_unixEscapeChars() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_unixEscapeChars");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_s_unixEscapeChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_unixEscapeChars");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T NormalizeInputs(BNM::IL2CPP::Il2CppObject* directory, BNM::IL2CPP::Il2CppObject* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeInputs", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MatchesPattern(BNM::Structures::Mono::String* expression, void* /*GENERICTYPE*/ name, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchesPattern", 3);
					return __bnm__method__(expression, name, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T UserFiles(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserFiles", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T UserDirectories(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserDirectories", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T UserEntries(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UserEntries", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.IO.FileInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T FileInfos(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileInfos", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.IO.DirectoryInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T DirectoryInfos(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DirectoryInfos", 3);
					return __bnm__method__(directory, expression, options);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.IO.FileSystemInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T FileSystemInfos(BNM::Structures::Mono::String* directory, BNM::Structures::Mono::String* expression, BNM::IL2CPP::Il2CppObject* options) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FileSystemInfos", 3);
					return __bnm__method__(directory, expression, options);
				}
				
			};
		}
	}
}
