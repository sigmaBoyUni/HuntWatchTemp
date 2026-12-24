#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		struct RotatedCapsule
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "RotatedCapsule", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			BNM::Structures::Unity::Vector3 center;
			BNM::Structures::Unity::Vector3 dir;
			float radius;
			float height;
			
			
		};
	}
}
