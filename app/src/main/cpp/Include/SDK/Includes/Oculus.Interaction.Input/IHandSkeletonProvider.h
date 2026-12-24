#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IHandSkeletonProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IHandSkeletonProvider", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				
			};
		}
	}
}
