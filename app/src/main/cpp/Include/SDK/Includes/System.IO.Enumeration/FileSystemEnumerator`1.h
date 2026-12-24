#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Enumeration {
			class FileSystemEnumerator$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Enumeration", "FileSystemEnumerator`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _originalRootDirectory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalRootDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__originalRootDirectory(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_originalRootDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _rootDirectory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__rootDirectory(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_rootDirectory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.EnumerationOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.EnumerationOptions */
				void set__options(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _lock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				void set__lock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _currentPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__currentPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_currentPath");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T _directoryHandle() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_directoryHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set__directoryHandle(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_directoryHandle");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _lastEntryFound() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastEntryFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__lastEntryFound(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lastEntryFound");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Queue`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T _pending() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<System.String> */
				void set__pending(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pending");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Interop/Sys/DirectoryEntry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _entry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Interop/Sys/DirectoryEntry */
				void set__entry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_entry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T _current() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TResult */
				void set__current(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_current");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _pathBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pathBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				void set__pathBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_pathBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _entryBuffer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entryBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set__entryBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_entryBuffer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InternalContinueOnError(BNM::IL2CPP::Il2CppObject* info, bool ignoreNotFound) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalContinueOnError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, ignoreNotFound);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDirectoryNotFound(BNM::IL2CPP::Il2CppObject* info) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDirectoryNotFound", 1);
					return __bnm__method__(info);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAccessError(BNM::IL2CPP::Il2CppObject* info) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAccessError", 1);
					return __bnm__method__(info);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T CreateDirectoryHandle(BNM::Structures::Mono::String* path, bool ignoreNotFound) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDirectoryHandle", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, ignoreNotFound);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CloseDirectoryHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseDirectoryHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MoveNext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindNextEntry() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNextEntry", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FindNextEntry_1(void* /*POINTER*/ entryBufferPtr, int bufferLength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNextEntry", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryBufferPtr, bufferLength);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DequeueNextDirectory() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DequeueNextDirectory", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InternalDispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalDispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ShouldIncludeEntry(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIncludeEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ShouldRecurseIntoEntry(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRecurseIntoEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T TransformEntry(BNM::IL2CPP::Il2CppObject* entry) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformEntry", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDirectoryFinished(void* /*GENERICTYPE*/ directory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDirectoryFinished", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](directory);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContinueOnError(int error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContinueOnError", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> T get_Current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerator_get_Current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerator.get_Current", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DirectoryFinished() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DirectoryFinished", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
