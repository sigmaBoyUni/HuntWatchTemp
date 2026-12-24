#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Math {
		class BigInteger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Math", "BigInteger", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_length(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			void set_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T smallPrimes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smallPrimes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32[] */
			static void set_smallPrimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("smallPrimes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T rng() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rng");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Cryptography.RandomNumberGenerator */
			static void set_rng(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rng");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Implicit_2(BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Implicit_3(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Addition_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Addition", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Subtraction_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Subtraction", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T op_Modulus_2(Mono::Math::BigInteger* bi, BNM::Types::uint ui) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Modulus", 2);
				return __bnm__method__(bi, ui);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Modulus_3(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Modulus", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Division_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Division", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Multiply_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Multiply", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_Multiply_2(Mono::Math::BigInteger* bi, int i) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Multiply", 2);
				return __bnm__method__(bi, i);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_LeftShift_1(Mono::Math::BigInteger* bi1, int shiftVal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LeftShift", 2);
				return __bnm__method__(bi1, shiftVal);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T op_RightShift_1(Mono::Math::BigInteger* bi1, int shiftVal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_RightShift", 2);
				return __bnm__method__(bi1, shiftVal);
			}
			/* @brief Orig Type: System.Security.Cryptography.RandomNumberGenerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Rng_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rng", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T GenerateRandom_2(int bits, BNM::IL2CPP::Il2CppObject* rng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandom", 2);
				return __bnm__method__(bits, rng);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T GenerateRandom_3(int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateRandom", 1);
				return __bnm__method__(bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Randomize(BNM::IL2CPP::Il2CppObject* rng) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Randomize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rng);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Randomize_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Randomize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T BitCount_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BitCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestBit_1(BNM::Types::uint bitNum) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestBit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TestBit_2(int bitNum) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TestBit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetBit_2(BNM::Types::uint bitNum) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetBit_3(BNM::Types::uint bitNum, bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBit", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitNum, $value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T LowestSetBit_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LowestSetBit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBytes_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality_2(Mono::Math::BigInteger* bi1, BNM::Types::uint ui) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(bi1, ui);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality_2(Mono::Math::BigInteger* bi1, BNM::Types::uint ui) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(bi1, ui);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality_3(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality_3(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_GreaterThan_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThan", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_LessThan_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThan", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_GreaterThanOrEqual_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_GreaterThanOrEqual", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_LessThanOrEqual_1(Mono::Math::BigInteger* bi1, Mono::Math::BigInteger* bi2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_LessThanOrEqual", 2);
				return __bnm__method__(bi1, bi2);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_3(BNM::Types::uint radix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radix);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_4(BNM::Types::uint radix, BNM::Structures::Mono::String* characterSet) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](radix, characterSet);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Normalize_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Normalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString_5() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> T ModInverse_1(Mono::Math::BigInteger* modulus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModInverse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modulus);
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> T ModPow_1(Mono::Math::BigInteger* exp, Mono::Math::BigInteger* n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModPow", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp, n);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsProbablePrime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsProbablePrime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Mono.Math.BigInteger */
			template <typename T = Mono::Math::BigInteger*> static T GeneratePseudoPrime_1(int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePseudoPrime", 1);
				return __bnm__method__(bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Incr2_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Incr2", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
