#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ArraySegmentExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ArraySegmentExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> static T ExtractArraySegment(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractArraySegment", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.ArraySegment`1<System.UInt16> */
			template <typename T = void* /*GENERICTYPE*/> static T ExtractArraySegment_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractArraySegment", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.ArraySegment`1<System.UInt32> */
			template <typename T = void* /*GENERICTYPE*/> static T ExtractArraySegment_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractArraySegment", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.ArraySegment`1<System.UInt64> */
			template <typename T = void* /*GENERICTYPE*/> static T ExtractArraySegment_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractArraySegment", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append_1(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append_2(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write_1(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write_2(void* /*GENERICTYPE*/ buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read_1(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read_2(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe(void* /*GENERICTYPE*/ source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_1(void* /*GENERICTYPE*/ source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_2(void* /*GENERICTYPE*/ source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_3(void* /*GENERICTYPE*/ source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			
		};
	}
}
