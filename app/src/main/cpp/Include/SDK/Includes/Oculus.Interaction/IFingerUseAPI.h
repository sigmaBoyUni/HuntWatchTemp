#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IFingerUseAPI
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IFingerUseAPI", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFingerUseStrength(int finger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerUseStrength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
			}
			
		};
	}
}
