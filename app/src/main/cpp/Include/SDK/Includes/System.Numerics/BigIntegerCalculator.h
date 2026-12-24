#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		class BigIntegerCalculator

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "BigIntegerCalculator", BNM::Image("System.Numerics.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReducerThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReducerThreshold");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ReducerThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ReducerThreshold");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SquareThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SquareThreshold");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SquareThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SquareThreshold");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AllocationThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AllocationThreshold");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AllocationThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AllocationThreshold");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MultiplyThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MultiplyThreshold");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MultiplyThreshold(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MultiplyThreshold");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Add(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Types::uint right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Add_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Add_2(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, void* /*POINTER*/ bits, int bitsLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 6);
				return __bnm__method__(left, leftLength, right, rightLength, bits, bitsLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddSelf(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSelf", 4);
				return __bnm__method__(left, leftLength, right, rightLength);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Subtract(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Types::uint right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Subtract_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Subtract_2(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, void* /*POINTER*/ bits, int bitsLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 6);
				return __bnm__method__(left, leftLength, right, rightLength, bits, bitsLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SubtractSelf(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractSelf", 4);
				return __bnm__method__(left, leftLength, right, rightLength);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Compare(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Compare_1(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 4);
				return __bnm__method__(left, leftLength, right, rightLength);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Remainder(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Types::uint right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remainder", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Divide(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Divide", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Remainder_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* left, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remainder", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Divide_1(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, void* /*POINTER*/ bits, int bitsLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Divide", 6);
				return __bnm__method__(left, leftLength, right, rightLength, bits, bitsLength);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T AddDivisor(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDivisor", 4);
				return __bnm__method__(left, leftLength, right, rightLength);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T SubtractDivisor(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, BNM::Types::ulong q) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractDivisor", 5);
				return __bnm__method__(left, leftLength, right, rightLength, q);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T DivideGuessTooBig(BNM::Types::ulong q, BNM::Types::ulong valHi, BNM::Types::uint valLo, BNM::Types::uint divHi, BNM::Types::uint divLo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DivideGuessTooBig", 5);
				return __bnm__method__(q, valHi, valLo, divHi, divLo);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateCopy(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LeadingZeros(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeadingZeros", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Pow(BNM::Types::uint $value, BNM::Types::uint power, BNM::Types::uint modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Pow_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, BNM::Types::uint power, BNM::Types::uint modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Pow_2(BNM::Types::uint $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Types::uint modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Pow_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Types::uint modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T PowCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Types::uint modulus, BNM::Types::ulong $value, BNM::Types::ulong result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 4);
				return __bnm__method__(power, modulus, $value, result);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T PowCore_1(BNM::Types::uint power, BNM::Types::uint modulus, BNM::Types::ulong $value, BNM::Types::ulong result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 4);
				return __bnm__method__(power, modulus, $value, result);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Pow_4(BNM::Types::uint $value, BNM::Types::uint power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Pow_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, BNM::Types::uint power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Pow_6(BNM::Types::uint $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Pow_7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 3);
				return __bnm__method__($value, power, modulus);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PowCore_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 3);
				return __bnm__method__(power, modulus, $value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T PowCore_3(BNM::Types::uint power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 3);
				return __bnm__method__(power, modulus, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PowCore_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* temp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 5);
				return __bnm__method__(power, modulus, $value, result, temp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PowCore_5(BNM::Types::uint power, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modulus, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* temp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 5);
				return __bnm__method__(power, modulus, $value, result, temp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PowCore_6(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* power, BNM::IL2CPP::Il2CppObject* reducer, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* temp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 5);
				return __bnm__method__(power, reducer, $value, result, temp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PowCore_7(BNM::Types::uint power, BNM::IL2CPP::Il2CppObject* reducer, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* result, BNM::IL2CPP::Il2CppObject* temp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PowCore", 5);
				return __bnm__method__(power, reducer, $value, result, temp);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ActualLength(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActualLength", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ActualLength_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActualLength", 2);
				return __bnm__method__($value, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Square(void* /*POINTER*/ $value, int valueLength, void* /*POINTER*/ bits, int bitsLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Square", 4);
				return __bnm__method__($value, valueLength, bits, bitsLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Multiply(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, void* /*POINTER*/ bits, int bitsLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 6);
				return __bnm__method__(left, leftLength, right, rightLength, bits, bitsLength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SubtractCore(void* /*POINTER*/ left, int leftLength, void* /*POINTER*/ right, int rightLength, void* /*POINTER*/ core, int coreLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubtractCore", 6);
				return __bnm__method__(left, leftLength, right, rightLength, core, coreLength);
			}
			
		};
	}
}
