#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ConeUtils : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ConeUtils", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RayWithinCone(BNM::Structures::Unity::Ray ray, BNM::Structures::Unity::Vector3 position, float apertureDegrees) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayWithinCone", 3);
				return __bnm__method__(ray, position, apertureDegrees);
			}
			
		};
	}
}
