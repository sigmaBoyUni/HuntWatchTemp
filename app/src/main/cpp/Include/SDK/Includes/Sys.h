#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Sys

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sys", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanSetHiddenFlag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CanSetHiddenFlag");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_CanSetHiddenFlag(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CanSetHiddenFlag");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Interop/ErrorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetLastErrorInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLastErrorInfo", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T StrError(int platformErrno) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StrError", 1);
			return __bnm__method__(platformErrno);
		}
		/* @brief Orig Type: Interop/Error */
		template <typename T = int> static T ConvertErrorPlatformToPal(int platformErrno) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::Sys::ConvertErrorPlatformToPal");
			return (T)__bnm__method__(platformErrno);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ConvertErrorPalToPlatform(int error) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::Sys::ConvertErrorPalToPlatform");
			return (T)__bnm__method__(error);
		}
		/* @brief Orig Type: System.Byte* */
		template <typename T = void* /*POINTER*/> static T StrErrorR(int platformErrno, void* /*POINTER*/ buffer, int bufferSize) {
			static auto __bnm__method__ = (T(*)(int, void* /*POINTER*/, int))BNM::GetExternMethod("::Sys::StrErrorR");
			return (T)__bnm__method__(platformErrno, buffer, bufferSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetNonCryptographicallySecureRandomBytes(void* /*POINTER*/ buffer, int length) {
			static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int))BNM::GetExternMethod("::Sys::GetNonCryptographicallySecureRandomBytes");
			return (T)__bnm__method__(buffer, length);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T OpenDir(BNM::Structures::Mono::String* path) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::OpenDir");
			return (T)__bnm__method__(path);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetReadDirRBufferSize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Sys::GetReadDirRBufferSize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ReadDirR(BNM::Types::nuint dir, void* /*POINTER*/ buffer, int bufferSize, BNM::IL2CPP::Il2CppObject** outputEntry) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Sys::ReadDirR");
			return (T)__bnm__method__(dir, buffer, bufferSize, outputEntry);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CloseDir(BNM::Types::nuint dir) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("::Sys::CloseDir");
			return (T)__bnm__method__(dir);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ReadLink(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int bufferSize) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("::Sys::ReadLink");
			return (T)__bnm__method__(path, buffer, bufferSize);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ReadLink_1(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLink", 1);
			return __bnm__method__(path);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Stat(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** output) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Sys::Stat");
			return (T)__bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LStat(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** output) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Sys::LStat");
			return (T)__bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Symlink(BNM::Structures::Mono::String* target, BNM::Structures::Mono::String* linkPath) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::Symlink");
			return (T)__bnm__method__(target, linkPath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ChMod(BNM::Structures::Mono::String* path, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("::Sys::ChMod");
			return (T)__bnm__method__(path, mode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CopyFile(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* destination) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("::Sys::CopyFile");
			return (T)__bnm__method__(source, destination);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetEGid() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Sys::GetEGid");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetEUid() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Sys::GetEUid");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LChflags(BNM::Structures::Mono::String* path, BNM::Types::uint flags) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Types::uint))BNM::GetExternMethod("::Sys::LChflags");
			return (T)__bnm__method__(path, flags);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LChflagsCanSetHiddenFlag() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("::Sys::LChflagsCanSetHiddenFlag");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Link(BNM::Structures::Mono::String* source, BNM::Structures::Mono::String* link) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::Link");
			return (T)__bnm__method__(source, link);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MkDir(BNM::Structures::Mono::String* path, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int))BNM::GetExternMethod("::Sys::MkDir");
			return (T)__bnm__method__(path, mode);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Rename(BNM::Structures::Mono::String* oldPath, BNM::Structures::Mono::String* newPath) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::Rename");
			return (T)__bnm__method__(oldPath, newPath);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RmDir(BNM::Structures::Mono::String* path) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::RmDir");
			return (T)__bnm__method__(path);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Stat_1(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject** output) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Sys::Stat");
			return (T)__bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Stat_2(void* /*GENERICTYPE*/ path, BNM::IL2CPP::Il2CppObject** output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stat", 2);
			return __bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LStat_1(BNM::IL2CPP::Il2CppObject* path, BNM::IL2CPP::Il2CppObject** output) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("::Sys::LStat");
			return (T)__bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LStat_2(void* /*GENERICTYPE*/ path, BNM::IL2CPP::Il2CppObject** output) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LStat", 2);
			return __bnm__method__(path, output);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Unlink(BNM::Structures::Mono::String* pathname) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("::Sys::Unlink");
			return (T)__bnm__method__(pathname);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DoubleToString(double $value, void* /*POINTER*/ format, void* /*POINTER*/ buffer, int bufferLength) {
			static auto __bnm__method__ = (T(*)(double, void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("::Sys::DoubleToString");
			return (T)__bnm__method__($value, format, buffer, bufferLength);
		}
		
	};
}
