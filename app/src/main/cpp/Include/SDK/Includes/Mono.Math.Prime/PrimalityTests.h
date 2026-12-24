#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Math {
		namespace Prime {
			class PrimalityTests : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Math.Prime", "PrimalityTests", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetSPPRounds_1(BNM::IL2CPP::Il2CppObject* bi, int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSPPRounds", 2);
					return __bnm__method__(bi, confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Test(BNM::IL2CPP::Il2CppObject* n, int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Test", 2);
					return __bnm__method__(n, confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RabinMillerTest_1(BNM::IL2CPP::Il2CppObject* n, int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RabinMillerTest", 2);
					return __bnm__method__(n, confidence);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SmallPrimeSppTest(BNM::IL2CPP::Il2CppObject* bi, int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmallPrimeSppTest", 2);
					return __bnm__method__(bi, confidence);
				}
				
			};
		}
	}
}
