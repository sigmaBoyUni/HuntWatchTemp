#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct ContactPoint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ContactPoint", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Point;
		BNM::Structures::Unity::Vector3 m_Normal;
		int m_ThisColliderInstanceID;
		int m_OtherColliderInstanceID;
		float m_Separation;
		
		
	};
}
