#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class Marshal

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "Marshal", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SystemMaxDBCSCharSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SystemMaxDBCSCharSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SystemMaxDBCSCharSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SystemMaxDBCSCharSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SystemDefaultCharSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SystemDefaultCharSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_SystemDefaultCharSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SystemDefaultCharSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.ValueTuple`2<System.Type,System.String>,System.Runtime.InteropServices.ICustomMarshaler> */
				template <typename T = void* /*GENERICTYPE*/> static T MarshalerInstanceCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalerInstanceCache");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.ValueTuple`2<System.Type,System.String>,System.Runtime.InteropServices.ICustomMarshaler> */
				static void set_MarshalerInstanceCache(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MarshalerInstanceCache");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T MarshalerInstanceCacheLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MarshalerInstanceCacheLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_MarshalerInstanceCacheLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MarshalerInstanceCacheLock");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T AllocCoTaskMem(int cb) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::AllocCoTaskMem");
					return (T)__bnm__method__(cb);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T AllocHGlobal(BNM::Types::nuint cb) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::AllocHGlobal");
					return (T)__bnm__method__(cb);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T AllocHGlobal_1(int cb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocHGlobal", 1);
					return __bnm__method__(cb);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T copy_to_unmanaged(BNM::IL2CPP::Il2CppObject* source, int startIndex, BNM::Types::nuint destination, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("copy_to_unmanaged", 4);
					return __bnm__method__(source, startIndex, destination, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T copy_to_unmanaged_fixed(BNM::IL2CPP::Il2CppObject* source, int startIndex, BNM::Types::nuint destination, int length, void* /*POINTER*/ fixed_source_element) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int, void* /*POINTER*/))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::copy_to_unmanaged_fixed");
					return (T)__bnm__method__(source, startIndex, destination, length, fixed_source_element);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T skip_fixed(BNM::IL2CPP::Il2CppObject* array, int startIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("skip_fixed", 2);
					return __bnm__method__(array, startIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T copy_to_unmanaged_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int startIndex, BNM::Types::nuint destination, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("copy_to_unmanaged", 4);
					return __bnm__method__(source, startIndex, destination, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Copy(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int startIndex, BNM::Types::nuint destination, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 4);
					return __bnm__method__(source, startIndex, destination, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Copy_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int startIndex, BNM::Types::nuint destination, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 4);
					return __bnm__method__(source, startIndex, destination, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T copy_from_unmanaged(BNM::Types::nuint source, int startIndex, BNM::IL2CPP::Il2CppObject* destination, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("copy_from_unmanaged", 4);
					return __bnm__method__(source, startIndex, destination, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T copy_from_unmanaged_fixed(BNM::Types::nuint source, int startIndex, BNM::IL2CPP::Il2CppObject* destination, int length, void* /*POINTER*/ fixed_destination_element) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::IL2CPP::Il2CppObject*, int, void* /*POINTER*/))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::copy_from_unmanaged_fixed");
					return (T)__bnm__method__(source, startIndex, destination, length, fixed_destination_element);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Copy_2(BNM::Types::nuint source, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination, int startIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 4);
					return __bnm__method__(source, destination, startIndex, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Copy_3(BNM::Types::nuint source, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination, int startIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 4);
					return __bnm__method__(source, destination, startIndex, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Copy_4(BNM::Types::nuint source, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destination, int startIndex, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 4);
					return __bnm__method__(source, destination, startIndex, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FreeBSTR(BNM::Types::nuint ptr) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::FreeBSTR");
					return (T)__bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FreeCoTaskMem(BNM::Types::nuint ptr) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::FreeCoTaskMem");
					return (T)__bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FreeHGlobal(BNM::Types::nuint hglobal) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::FreeHGlobal");
					return (T)__bnm__method__(hglobal);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClearBSTR(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBSTR", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ZeroFreeBSTR(BNM::Types::nuint s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZeroFreeBSTR", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClearAnsi(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAnsi", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClearUnicode(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearUnicode", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ZeroFreeGlobalAllocAnsi(BNM::Types::nuint s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZeroFreeGlobalAllocAnsi", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ZeroFreeGlobalAllocUnicode(BNM::Types::nuint s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZeroFreeGlobalAllocUnicode", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetHRForException(BNM::IL2CPP::Il2CppObject* e) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHRForException", 1);
					return __bnm__method__(e);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsComObject(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsComObject", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetLastWin32Error() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::GetLastWin32Error");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T OffsetOf(BNM::MonoType* t, BNM::Structures::Mono::String* fieldName) {
					static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::OffsetOf");
					return (T)__bnm__method__(t, fieldName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PtrToStringAnsi(BNM::Types::nuint ptr) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStringAnsi");
					return (T)__bnm__method__(ptr);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PtrToStringAnsi_1(BNM::Types::nuint ptr, int len) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStringAnsi");
					return (T)__bnm__method__(ptr, len);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PtrToStringUni(BNM::Types::nuint ptr) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStringUni");
					return (T)__bnm__method__(ptr);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PtrToStringUni_1(BNM::Types::nuint ptr, int len) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStringUni");
					return (T)__bnm__method__(ptr, len);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PtrToStructure(BNM::Types::nuint ptr, BNM::IL2CPP::Il2CppObject* structure) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStructure");
					return (T)__bnm__method__(ptr, structure);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T PtrToStructure_1(BNM::Types::nuint ptr, BNM::MonoType* structureType) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::MonoType*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::PtrToStructure");
					return (T)__bnm__method__(ptr, structureType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PtrToStructure_2(BNM::Types::nuint ptr, void* structure) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PtrToStructure", 2);
					return __bnm__method__(ptr, structure);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T PtrToStructure_3(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PtrToStructure", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T ReadByte(BNM::Types::nuint ptr, int ofs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 2);
					return __bnm__method__(ptr, ofs);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T ReadInt16(BNM::Types::nuint ptr, int ofs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 2);
					return __bnm__method__(ptr, ofs);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadInt32(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadInt32_1(BNM::Types::nuint ptr, int ofs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 2);
					return __bnm__method__(ptr, ofs);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SizeOf(BNM::IL2CPP::Il2CppObject* structure) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeOf", 1);
					return __bnm__method__(structure);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SizeOf_1(BNM::MonoType* t) {
					static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::SizeOf");
					return (T)__bnm__method__(t);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SizeOf_2(void* structure) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeOf", 1);
					return __bnm__method__(structure);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T StringToHGlobalAnsi(void* /*POINTER*/ s, int length) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::StringToHGlobalAnsi");
					return (T)__bnm__method__(s, length);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T StringToHGlobalAnsi_1(BNM::Structures::Mono::String* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringToHGlobalAnsi", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T SecureStringToBSTR(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureStringToBSTR", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T SecureStringGlobalAllocator(int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureStringGlobalAllocator", 1);
					return __bnm__method__(len);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T SecureStringToUnicode(BNM::IL2CPP::Il2CppObject* s, BNM::IL2CPP::Il2CppObject* allocator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureStringToUnicode", 2);
					return __bnm__method__(s, allocator);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T SecureStringToGlobalAllocUnicode(BNM::IL2CPP::Il2CppObject* s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecureStringToGlobalAllocUnicode", 1);
					return __bnm__method__(s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T StructureToPtr(BNM::IL2CPP::Il2CppObject* structure, BNM::Types::nuint ptr, bool fDeleteOld) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, bool))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::StructureToPtr");
					return (T)__bnm__method__(structure, ptr, fDeleteOld);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T StructureToPtr_1(void* structure, BNM::Types::nuint ptr, bool fDeleteOld) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StructureToPtr", 3);
					return __bnm__method__(structure, ptr, fDeleteOld);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T BufferToBSTR(void* /*POINTER*/ ptr, int slen) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/, int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::BufferToBSTR");
					return (T)__bnm__method__(ptr, slen);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T UnsafeAddrOfPinnedArrayElement(BNM::IL2CPP::Il2CppObject* arr, int index) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::UnsafeAddrOfPinnedArrayElement");
					return (T)__bnm__method__(arr, index);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T UnsafeAddrOfPinnedArrayElement_1(void* arr, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeAddrOfPinnedArrayElement", 2);
					return __bnm__method__(arr, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteByte(BNM::Types::nuint ptr, int ofs, BNM::Types::byte val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 3);
					return __bnm__method__(ptr, ofs, val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteInt16(BNM::Types::nuint ptr, int ofs, short val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16", 3);
					return __bnm__method__(ptr, ofs, val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteInt32(BNM::Types::nuint ptr, int val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt32", 2);
					return __bnm__method__(ptr, val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteInt64(BNM::Types::nuint ptr, int64_t val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt64", 2);
					return __bnm__method__(ptr, val);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteIntPtr(BNM::Types::nuint ptr, BNM::Types::nuint val) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIntPtr", 2);
					return __bnm__method__(ptr, val);
				}
				/* @brief Orig Type: System.Delegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDelegateForFunctionPointerInternal(BNM::Types::nuint ptr, BNM::MonoType* t) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::MonoType*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::GetDelegateForFunctionPointerInternal");
					return (T)__bnm__method__(ptr, t);
				}
				/* @brief Orig Type: System.Delegate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDelegateForFunctionPointer(BNM::Types::nuint ptr, BNM::MonoType* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegateForFunctionPointer", 2);
					return __bnm__method__(ptr, t);
				}
				/* @brief Orig Type: TDelegate */
				template <typename T = void*> static T GetDelegateForFunctionPointer_1(BNM::Types::nuint ptr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDelegateForFunctionPointer", 1);
					return __bnm__method__(ptr);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetFunctionPointerForDelegateInternal(BNM::IL2CPP::Il2CppObject* d) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::GetFunctionPointerForDelegateInternal");
					return (T)__bnm__method__(d);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetFunctionPointerForDelegate(BNM::IL2CPP::Il2CppObject* d) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFunctionPointerForDelegate", 1);
					return __bnm__method__(d);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetFunctionPointerForDelegate_1(void* d) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFunctionPointerForDelegate", 1);
					return __bnm__method__(d);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetLastWin32Error(int error) {
					static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("System.Runtime.InteropServices::Marshal::SetLastWin32Error");
					return (T)__bnm__method__(error);
				}
				/* @brief Orig Type: System.Runtime.InteropServices.ICustomMarshaler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCustomMarshalerInstance(BNM::MonoType* type, BNM::Structures::Mono::String* cookie) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomMarshalerInstance", 2);
					return __bnm__method__(type, cookie);
				}
				
			};
		}
	}
}
