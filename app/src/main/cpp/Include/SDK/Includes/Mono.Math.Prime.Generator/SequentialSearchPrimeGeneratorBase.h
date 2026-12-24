#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Math {
		namespace Prime {
			namespace Generator {
				class SequentialSearchPrimeGeneratorBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Math.Prime.Generator", "SequentialSearchPrimeGeneratorBase", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: Mono.Math.BigInteger */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateSearchBase_1(int bits, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSearchBase", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits, context);
					}
					/* @brief Orig Type: Mono.Math.BigInteger */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateNewPrime_2(int bits) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewPrime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits);
					}
					/* @brief Orig Type: Mono.Math.BigInteger */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateNewPrime_3(int bits, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewPrime", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits, context);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsPrimeAcceptable_1(BNM::IL2CPP::Il2CppObject* bi, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimeAcceptable", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bi, context);
					}
					
				};
			}
		}
	}
}
