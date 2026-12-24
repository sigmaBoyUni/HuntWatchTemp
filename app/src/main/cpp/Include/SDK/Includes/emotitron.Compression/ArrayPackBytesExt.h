#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ArrayPackBytesExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ArrayPackBytesExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBytes(void* /*POINTER*/ uPtr, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WritePackedBytes_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBytes(void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBytes_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBytes(void* /*POINTER*/ uPtr, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBytes(void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBytes_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBytes_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBytes_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBytes_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSignedPackedBytes64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int64_t $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes64", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ReadSignedPackedBytes64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			
		};
	}
}
