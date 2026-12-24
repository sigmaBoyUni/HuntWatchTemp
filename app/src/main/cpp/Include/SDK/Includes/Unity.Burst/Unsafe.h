#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class Unsafe

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "Unsafe", BNM::Image("Unity.Burst.Unsafe.dll"));
			}
			
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T Read(void* /*POINTER*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T ReadUnaligned(void* /*POINTER*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnaligned", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T ReadUnaligned_1(BNM::IL2CPP::Il2CppObject* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnaligned", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write(void* /*POINTER*/ destination, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__(destination, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteUnaligned(void* /*POINTER*/ destination, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUnaligned", 2);
				return __bnm__method__(destination, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteUnaligned_1(BNM::IL2CPP::Il2CppObject* destination, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUnaligned", 2);
				return __bnm__method__(destination, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Copy(void* /*POINTER*/ destination, void* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 2);
				return __bnm__method__(destination, source);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Copy_1(void* destination, void* /*POINTER*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 2);
				return __bnm__method__(destination, source);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T AsPointer(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsPointer", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SizeOf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeOf", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyBlock(void* /*POINTER*/ destination, void* /*POINTER*/ source, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBlock", 3);
				return __bnm__method__(destination, source, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyBlock_1(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject* source, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBlock", 3);
				return __bnm__method__(destination, source, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyBlockUnaligned(void* /*POINTER*/ destination, void* /*POINTER*/ source, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBlockUnaligned", 3);
				return __bnm__method__(destination, source, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CopyBlockUnaligned_1(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject* source, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyBlockUnaligned", 3);
				return __bnm__method__(destination, source, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitBlock(void* /*POINTER*/ startAddress, BNM::Types::byte $value, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlock", 3);
				return __bnm__method__(startAddress, $value, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitBlock_1(BNM::IL2CPP::Il2CppObject* startAddress, BNM::Types::byte $value, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlock", 3);
				return __bnm__method__(startAddress, $value, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitBlockUnaligned(void* /*POINTER*/ startAddress, BNM::Types::byte $value, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlockUnaligned", 3);
				return __bnm__method__(startAddress, $value, byteCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitBlockUnaligned_1(BNM::IL2CPP::Il2CppObject* startAddress, BNM::Types::byte $value, BNM::Types::uint byteCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlockUnaligned", 3);
				return __bnm__method__(startAddress, $value, byteCount);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T As(BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("As", 1);
				return __bnm__method__(o);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T AsRef(void* /*POINTER*/ source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsRef", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T AsRef_1(void* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsRef", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: TTo& */
			template <typename T = void*> static T As_1(void* source) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("As", 1);
				return __bnm__method__(source);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T Unbox(BNM::IL2CPP::Il2CppObject* box) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unbox", 1);
				return __bnm__method__(box);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T Add(void* source, int elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T Add_1(void* /*POINTER*/ source, int elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T Add_2(void* source, BNM::Types::nuint elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T AddByteOffset(void* source, BNM::Types::nuint byteOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByteOffset", 2);
				return __bnm__method__(source, byteOffset);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T Subtract(void* source, int elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> static T Subtract_1(void* /*POINTER*/ source, int elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T Subtract_2(void* source, BNM::Types::nuint elementOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(source, elementOffset);
			}
			/* @brief Orig Type: T& */
			template <typename T = void*> static T SubtractByteOffset(void* source, BNM::Types::nuint byteOffset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractByteOffset", 2);
				return __bnm__method__(source, byteOffset);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T ByteOffset(void* origin, void* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByteOffset", 2);
				return __bnm__method__(origin, target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AreSame(void* left, void* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreSame", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAddressGreaterThan(void* left, void* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAddressGreaterThan", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAddressLessThan(void* left, void* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAddressLessThan", 2);
				return __bnm__method__(left, right);
			}
			
		};
	}
}
