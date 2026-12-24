#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class IReadOnlyHandSkeleton
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "IReadOnlyHandSkeleton", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.IReadOnlyHandSkeletonJointList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Joints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Joints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
