#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ArrayPackBitsExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ArrayPackBitsExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBits(void* /*POINTER*/ uPtr, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBits", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBits_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBits_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBits_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBits(void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBits", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBits_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBits_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBits_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBits(void* /*POINTER*/ uPtr, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBits", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBits(void* /*POINTER*/ buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBits_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBits_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBits_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBits_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBits_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBits", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBits_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBits", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBits64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int64_t $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBits64", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ReadSignedPackedBits64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBits64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			
		};
	}
}
