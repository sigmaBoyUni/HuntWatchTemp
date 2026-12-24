#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			struct HandSkeletonJoint
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandSkeletonJoint", BNM::Image("Oculus.Interaction.dll"));
				}
				
				int parent;
				BNM::IL2CPP::Il2CppObject* pose;
				float radius;
				
				
			};
		}
	}
}
