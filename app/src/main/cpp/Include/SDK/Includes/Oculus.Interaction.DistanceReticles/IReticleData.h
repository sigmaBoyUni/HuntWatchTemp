#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class IReticleData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "IReticleData", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ProcessHitPoint(BNM::Structures::Unity::Vector3 hitPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessHitPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hitPoint);
				}
				
			};
		}
	}
}
