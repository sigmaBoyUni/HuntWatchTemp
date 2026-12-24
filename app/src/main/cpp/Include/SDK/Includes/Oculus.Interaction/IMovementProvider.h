#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IMovementProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IMovementProvider", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMovement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMovement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
