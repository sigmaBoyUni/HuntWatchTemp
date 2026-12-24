#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct ModifiableContactPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ModifiableContactPair", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		BNM::Types::nuint actor;
		BNM::Types::nuint otherActor;
		BNM::Types::nuint shape;
		BNM::Types::nuint otherShape;
		BNM::Structures::Unity::Quaternion rotation;
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Quaternion otherRotation;
		BNM::Structures::Unity::Vector3 otherPosition;
		int numContacts;
		BNM::Types::nuint contacts;
		
		
	};
}
