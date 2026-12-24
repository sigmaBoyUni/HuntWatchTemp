#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ArraySerializeUnsafe

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ArraySerializeUnsafe", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T bufferOverrunMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferOverrunMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_bufferOverrunMsg(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("bufferOverrunMsg");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned(void* /*POINTER*/ buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AppendSigned(void* /*POINTER*/ buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddSigned(int $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddSigned_1(short $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddSigned_2(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned(int $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_1(short $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_2(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PokeSigned(int $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PokeSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PokeSigned_1(short $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PokeSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PokeSigned_2(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PokeSigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned(void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PeekSigned(void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekSigned", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append(void* /*POINTER*/ uPtr, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write(void* /*POINTER*/ uPtr, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(uPtr, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read(void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read_1(void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Add(BNM::Types::ulong $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Add_1(BNM::Types::uint $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Add_2(BNM::Types::ushort $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Add_3(BNM::Types::byte $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddUnsigned(int64_t $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddUnsigned_1(int $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddUnsigned_2(short $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddUnsigned_3(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject(BNM::Types::ulong $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_1(BNM::Types::uint $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_2(BNM::Types::ushort $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_3(BNM::Types::byte $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned(int64_t $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_1(int $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_2(short $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_3(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Poke(BNM::Types::ulong $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Poke_1(BNM::Types::uint $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Poke_2(BNM::Types::ushort $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Poke_3(BNM::Types::byte $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Poke", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_4(int64_t $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_5(int $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PokeUnsigned(short $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PokeUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PokeUnsigned_1(BNM::Types::sbyte $value, void* /*POINTER*/ uPtr, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PokeUnsigned", 4);
				return __bnm__method__($value, uPtr, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe(void* /*POINTER*/ sourcePtr, int sourcePos, void* /*POINTER*/ targetPtr, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(sourcePtr, sourcePos, targetPtr, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_6(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_8(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutUnsafe_9(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int sourcePos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetPos, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutUnsafe", 5);
				return __bnm__method__(source, sourcePos, target, targetPos, bits);
			}
			
		};
	}
}
