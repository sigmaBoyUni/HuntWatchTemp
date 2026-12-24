#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		struct BoxDef
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "BoxDef", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* collisionBox;
			BNM::Structures::Unity::Vector3 boxPosition;
			BNM::Structures::Unity::Quaternion boxRotation;
			
			
		};
	}
}
