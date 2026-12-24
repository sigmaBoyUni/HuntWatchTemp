#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		struct CapsuleDef
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "CapsuleDef", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			BNM::Structures::Unity::Vector3 capsuleCenter;
			int capsuleDirection;
			float capsuleRadius;
			float capsuleHeight;
			BNM::Structures::Unity::Vector3 capsulePosition;
			BNM::Structures::Unity::Quaternion capsuleRotation;
			
			
		};
	}
}
