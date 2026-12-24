#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct ContactPoint2D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ContactPoint2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		BNM::Structures::Unity::Vector2 m_Point;
		BNM::Structures::Unity::Vector2 m_Normal;
		BNM::Structures::Unity::Vector2 m_RelativeVelocity;
		float m_Separation;
		float m_NormalImpulse;
		float m_TangentImpulse;
		int m_Collider;
		int m_OtherCollider;
		int m_Rigidbody;
		int m_OtherRigidbody;
		int m_Enabled;
		
		
	};
}
