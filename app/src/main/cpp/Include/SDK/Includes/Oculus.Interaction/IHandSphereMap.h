#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IHandSphereMap
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IHandSphereMap", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetSpheres(int handedness, int joint, BNM::IL2CPP::Il2CppObject* pose, float scale, void* /*GENERICTYPE*/ spheres) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSpheres", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness, joint, pose, scale, spheres);
			}
			
		};
	}
}
