#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class FileSystemInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "FileSystemInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IO.FileStatus */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fileStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fileStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.FileStatus */
			void set__fileStatus(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fileStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FullPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FullPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_FullPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FullPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T OriginalPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OriginalPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_OriginalPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OriginalPath");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IO.FileSystemInfo */
			template <typename T = System::IO::FileSystemInfo*> static T Create(BNM::Structures::Mono::String* fullPath, BNM::Structures::Mono::String* fileName, BNM::IL2CPP::Il2CppObject* fileStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
				return __bnm__method__(fullPath, fileName, fileStatus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* fileStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileStatus);
			}
			/* @brief Orig Type: System.IO.FileAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Attributes(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Attributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExistsCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExistsCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CreationTimeCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreationTimeCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastAccessTimeCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastAccessTimeCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTimeOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastWriteTimeCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastWriteTimeCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_LengthCore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LengthCore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ThrowNotFound(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowNotFound", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NormalizedPath() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NormalizedPath", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Extension() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Extension", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Exists() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Exists", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Delete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Delete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CreationTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreationTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CreationTimeUtc() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CreationTimeUtc", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastAccessTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastAccessTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastAccessTimeUtc() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastAccessTimeUtc", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastWriteTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastWriteTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LastWriteTimeUtc() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastWriteTimeUtc", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
