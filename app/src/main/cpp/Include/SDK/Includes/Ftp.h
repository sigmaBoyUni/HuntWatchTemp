#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Ftp

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Ftp", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DownloadFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DownloadFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DownloadFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DownloadFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ListDirectory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ListDirectory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ListDirectory(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ListDirectory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UploadFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UploadFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UploadFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DeleteFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeleteFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DeleteFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DeleteFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T AppendFile() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppendFile");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_AppendFile(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("AppendFile");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFileSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetFileSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_GetFileSize(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GetFileSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UploadFileWithUniqueName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadFileWithUniqueName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_UploadFileWithUniqueName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("UploadFileWithUniqueName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MakeDirectory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MakeDirectory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_MakeDirectory(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MakeDirectory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T RemoveDirectory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoveDirectory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_RemoveDirectory(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RemoveDirectory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ListDirectoryDetails() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ListDirectoryDetails");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ListDirectoryDetails(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ListDirectoryDetails");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDateTimestamp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetDateTimestamp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_GetDateTimestamp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GetDateTimestamp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PrintWorkingDirectory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrintWorkingDirectory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_PrintWorkingDirectory(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PrintWorkingDirectory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Rename() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Rename");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Rename(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Rename");
			__bnm__field__.Set(value);
		}
		
		
	};
}
