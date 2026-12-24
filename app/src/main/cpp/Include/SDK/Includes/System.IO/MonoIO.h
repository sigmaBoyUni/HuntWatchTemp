#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		class MonoIO

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.IO", "MonoIO", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T InvalidHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidHandle");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			static void set_InvalidHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("InvalidHandle");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T dump_handles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dump_handles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_dump_handles(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dump_handles");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetException(int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 1);
				return __bnm__method__(error);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetException_1(BNM::Structures::Mono::String* path, int error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetException", 2);
				return __bnm__method__(path, error);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCurrentDirectory(int* error) {
				static auto __bnm__method__ = (T(*)(int*))BNM::GetExternMethod("System.IO::MonoIO::GetCurrentDirectory");
				return (T)__bnm__method__(error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetFileAttributes(void* /*POINTER*/ path, int attrs, int* error) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, int*))BNM::GetExternMethod("System.IO::MonoIO::SetFileAttributes");
				return (T)__bnm__method__(path, attrs, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetFileAttributes_1(BNM::Structures::Mono::String* path, int attrs, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFileAttributes", 3);
				return __bnm__method__(path, attrs, error);
			}
			/* @brief Orig Type: System.IO.MonoFileType */
			template <typename T = int> static T GetFileType(BNM::Types::nuint handle, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int*))BNM::GetExternMethod("System.IO::MonoIO::GetFileType");
				return (T)__bnm__method__(handle, error);
			}
			/* @brief Orig Type: System.IO.MonoFileType */
			template <typename T = int> static T GetFileType_1(BNM::IL2CPP::Il2CppObject* safeHandle, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFileType", 2);
				return __bnm__method__(safeHandle, error);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Open(void* /*POINTER*/ filename, int mode, int access, int share, int options, int* error) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int, int, int, int, int*))BNM::GetExternMethod("System.IO::MonoIO::Open");
				return (T)__bnm__method__(filename, mode, access, share, options, error);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Open_1(BNM::Structures::Mono::String* filename, int mode, int access, int share, int options, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 6);
				return __bnm__method__(filename, mode, access, share, options, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Cancel_internal(BNM::Types::nuint handle, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int*))BNM::GetExternMethod("System.IO::MonoIO::Cancel_internal");
				return (T)__bnm__method__(handle, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Cancel(BNM::IL2CPP::Il2CppObject* safeHandle, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 2);
				return __bnm__method__(safeHandle, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Close(BNM::Types::nuint handle, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int*))BNM::GetExternMethod("System.IO::MonoIO::Close");
				return (T)__bnm__method__(handle, error);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Read(BNM::Types::nuint handle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int dest_offset, int count, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int, int*))BNM::GetExternMethod("System.IO::MonoIO::Read");
				return (T)__bnm__method__(handle, dest, dest_offset, count, error);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Read_1(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int dest_offset, int count, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 5);
				return __bnm__method__(safeHandle, dest, dest_offset, count, error);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Write(BNM::Types::nuint handle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int src_offset, int count, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int, int*))BNM::GetExternMethod("System.IO::MonoIO::Write");
				return (T)__bnm__method__(handle, src, src_offset, count, error);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Write_1(BNM::IL2CPP::Il2CppObject* safeHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* src, int src_offset, int count, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 5);
				return __bnm__method__(safeHandle, src, src_offset, count, error);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Seek(BNM::Types::nuint handle, int64_t offset, int origin, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int64_t, int, int*))BNM::GetExternMethod("System.IO::MonoIO::Seek");
				return (T)__bnm__method__(handle, offset, origin, error);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Seek_1(BNM::IL2CPP::Il2CppObject* safeHandle, int64_t offset, int origin, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Seek", 4);
				return __bnm__method__(safeHandle, offset, origin, error);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetLength(BNM::Types::nuint handle, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int*))BNM::GetExternMethod("System.IO::MonoIO::GetLength");
				return (T)__bnm__method__(handle, error);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetLength_1(BNM::IL2CPP::Il2CppObject* safeHandle, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLength", 2);
				return __bnm__method__(safeHandle, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetLength(BNM::Types::nuint handle, int64_t length, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int64_t, int*))BNM::GetExternMethod("System.IO::MonoIO::SetLength");
				return (T)__bnm__method__(handle, length, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetLength_1(BNM::IL2CPP::Il2CppObject* safeHandle, int64_t length, int* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLength", 3);
				return __bnm__method__(safeHandle, length, error);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T get_ConsoleOutput() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_ConsoleOutput");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T get_ConsoleInput() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_ConsoleInput");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T get_ConsoleError() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_ConsoleError");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CreatePipe(BNM::IL2CPP::Il2CppObject** read_handle, BNM::IL2CPP::Il2CppObject** write_handle, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, int*))BNM::GetExternMethod("System.IO::MonoIO::CreatePipe");
				return (T)__bnm__method__(read_handle, write_handle, error);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DuplicateHandle(BNM::Types::nuint source_process_handle, BNM::Types::nuint source_handle, BNM::Types::nuint target_process_handle, BNM::IL2CPP::Il2CppObject** target_handle, int access, int inherit, int options, int* error) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, int, int, int, int*))BNM::GetExternMethod("System.IO::MonoIO::DuplicateHandle");
				return (T)__bnm__method__(source_process_handle, source_handle, target_process_handle, target_handle, access, inherit, options, error);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T get_VolumeSeparatorChar() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_VolumeSeparatorChar");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T get_DirectorySeparatorChar() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_DirectorySeparatorChar");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T get_AltDirectorySeparatorChar() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_AltDirectorySeparatorChar");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T get_PathSeparator() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::get_PathSeparator");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DumpHandles() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.IO::MonoIO::DumpHandles");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RemapPath(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** newPath) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.IO::MonoIO::RemapPath");
				return (T)__bnm__method__(path, newPath);
			}
			
		};
	}
}
