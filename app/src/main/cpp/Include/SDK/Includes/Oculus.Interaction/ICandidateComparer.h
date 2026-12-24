#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ICandidateComparer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ICandidateComparer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			
		};
	}
}
