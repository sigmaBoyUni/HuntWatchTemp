#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			namespace Filter {
				struct HandData
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Input.Filter", "HandData", BNM::Image("Oculus.Interaction.dll"));
					}
					
					static int NumHandJoints;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* jointValues;
					float _rootRotX;
					float _rootRotY;
					float _rootRotZ;
					float _rootRotW;
					float _rootPosX;
					float _rootPosY;
					float _rootPosZ;
					
					
				};
			}
		}
	}
}
