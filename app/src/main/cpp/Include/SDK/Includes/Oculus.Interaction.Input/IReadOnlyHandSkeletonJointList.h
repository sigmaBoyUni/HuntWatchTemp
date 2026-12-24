#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IReadOnlyHandSkeletonJointList
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IReadOnlyHandSkeletonJointList", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeletonJoint& */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				
			};
		}
	}
}
