#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ModulusRing : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ModulusRing", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Math.BigInteger */
		void set_mod(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T constant() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Math.BigInteger */
		void set_constant(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("constant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BarrettReduction_1(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BarrettReduction", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Multiply_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Multiply", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Difference_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Difference", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Pow_2(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* k) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, k);
		}
		/* @brief Orig Type: Mono.Math.BigInteger */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Pow_3(BNM::Types::uint b, BNM::IL2CPP::Il2CppObject* exp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, exp);
		}
		
	};
}
