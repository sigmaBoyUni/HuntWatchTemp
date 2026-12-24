#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Math {
		namespace Prime {
			namespace Generator {
				class PrimeGeneratorBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Math.Prime.Generator", "PrimeGeneratorBase", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: Mono.Math.Prime.ConfidenceFactor */
					template <typename T = int> T get_Confidence_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Confidence", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Math.Prime.PrimalityTest */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrimalityTest_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrimalityTest", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_TrialDivisionBounds_1() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrialDivisionBounds", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Mono.Math.BigInteger */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateNewPrime_1(int bits) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewPrime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bits);
					}
					
				};
			}
		}
	}
}
