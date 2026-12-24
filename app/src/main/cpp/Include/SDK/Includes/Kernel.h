#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Kernel : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Kernel", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddSameSign_1(BNM::IL2CPP::Il2CppObject* bi1, BNM::IL2CPP::Il2CppObject* bi2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSameSign", 2);
			return __bnm__method__(bi1, bi2);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Subtract_1(BNM::IL2CPP::Il2CppObject* big, BNM::IL2CPP::Il2CppObject* small) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subtract", 2);
			return __bnm__method__(big, small);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MinusEq_1(BNM::IL2CPP::Il2CppObject* big, BNM::IL2CPP::Il2CppObject* small) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MinusEq", 2);
			return __bnm__method__(big, small);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlusEq_1(BNM::IL2CPP::Il2CppObject* bi1, BNM::IL2CPP::Il2CppObject* bi2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlusEq", 2);
			return __bnm__method__(bi1, bi2);
		}
		/* @brief Orig Type: Mono.Math.BigInteger/Sign */
		template <typename T = int> static T Compare_1(BNM::IL2CPP::Il2CppObject* bi1, BNM::IL2CPP::Il2CppObject* bi2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__(bi1, bi2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SingleByteDivideInPlace_1(BNM::IL2CPP::Il2CppObject* n, BNM::Types::uint d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SingleByteDivideInPlace", 2);
			return __bnm__method__(n, d);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T DwordMod_1(BNM::IL2CPP::Il2CppObject* n, BNM::Types::uint d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DwordMod", 2);
			return __bnm__method__(n, d);
		}
		/* @brief Orig Type: Mono.Math.BigInteger[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DwordDivMod_1(BNM::IL2CPP::Il2CppObject* n, BNM::Types::uint d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DwordDivMod", 2);
			return __bnm__method__(n, d);
		}
		/* @brief Orig Type: Mono.Math.BigInteger[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T multiByteDivide_1(BNM::IL2CPP::Il2CppObject* bi1, BNM::IL2CPP::Il2CppObject* bi2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("multiByteDivide", 2);
			return __bnm__method__(bi1, bi2);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T LeftShift_1(BNM::IL2CPP::Il2CppObject* bi, int n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeftShift", 2);
			return __bnm__method__(bi, n);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RightShift_1(BNM::IL2CPP::Il2CppObject* bi, int n) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RightShift", 2);
			return __bnm__method__(bi, n);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T MultiplyByDword(BNM::IL2CPP::Il2CppObject* n, BNM::Types::uint f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyByDword", 2);
			return __bnm__method__(n, f);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Multiply_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, BNM::Types::uint xOffset, BNM::Types::uint xLen, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* y, BNM::Types::uint yOffset, BNM::Types::uint yLen, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d, BNM::Types::uint dOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 8);
			return __bnm__method__(x, xOffset, xLen, y, yOffset, yLen, d, dOffset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T MultiplyMod2p32pmod_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x, int xOffset, int xLen, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* y, int yOffest, int yLen, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* d, int dOffset, int mod) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MultiplyMod2p32pmod", 9);
			return __bnm__method__(x, xOffset, xLen, y, yOffest, yLen, d, dOffset, mod);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T modInverse_2(BNM::IL2CPP::Il2CppObject* bi, BNM::Types::uint modulus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modInverse", 2);
			return __bnm__method__(bi, modulus);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T modInverse_3(BNM::IL2CPP::Il2CppObject* bi, BNM::IL2CPP::Il2CppObject* modulus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("modInverse", 2);
			return __bnm__method__(bi, modulus);
		}
		
	};
}
