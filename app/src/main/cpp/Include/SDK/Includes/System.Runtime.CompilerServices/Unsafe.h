#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class Unsafe

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "Unsafe", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: T& */
				template <typename T = void*> static T Add(void* source, int elementOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__(source, elementOffset);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T Add_1(void* source, BNM::Types::nuint elementOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__(source, elementOffset);
				}
				/* @brief Orig Type: System.Void* */
				template <typename T = void* /*POINTER*/> static T Add_2(void* /*POINTER*/ source, int elementOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__(source, elementOffset);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T AddByteOffset(void* source, BNM::Types::nuint byteOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByteOffset", 2);
					return __bnm__method__(source, byteOffset);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreSame(void* left, void* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreSame", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T As(BNM::IL2CPP::Il2CppObject* o) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("As", 1);
					return __bnm__method__(o);
				}
				/* @brief Orig Type: TTo& */
				template <typename T = void*> static T As_1(void* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("As", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: System.Void* */
				template <typename T = void* /*POINTER*/> static T AsPointer(void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsPointer", 1);
					return __bnm__method__($value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InitBlockUnaligned(BNM::IL2CPP::Il2CppObject* startAddress, BNM::Types::byte $value, BNM::Types::uint byteCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitBlockUnaligned", 3);
					return __bnm__method__(startAddress, $value, byteCount);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T Read(void* /*POINTER*/ source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T ReadUnaligned(BNM::IL2CPP::Il2CppObject* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUnaligned", 1);
					return __bnm__method__(source);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T SizeOf() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SizeOf", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteUnaligned(BNM::IL2CPP::Il2CppObject* destination, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUnaligned", 2);
					return __bnm__method__(destination, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAddressLessThan(void* left, void* right) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAddressLessThan", 2);
					return __bnm__method__(left, right);
				}
				/* @brief Orig Type: T& */
				template <typename T = void*> static T AddByteOffset_1(void* source, BNM::Types::ulong byteOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddByteOffset", 2);
					return __bnm__method__(source, byteOffset);
				}
				
			};
		}
	}
}
