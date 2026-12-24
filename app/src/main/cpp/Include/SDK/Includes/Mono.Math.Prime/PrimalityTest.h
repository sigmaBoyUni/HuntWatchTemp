#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Math {
		namespace Prime {
			class PrimalityTest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Math.Prime", "PrimalityTest", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Invoke_1(BNM::IL2CPP::Il2CppObject* bi, int confidence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bi, confidence);
				}
				
			};
		}
	}
}
