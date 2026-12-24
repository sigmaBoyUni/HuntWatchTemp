#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RaycastHit2D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RaycastHit2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		BNM::Structures::Unity::Vector2 m_Centroid;
		BNM::Structures::Unity::Vector2 m_Point;
		BNM::Structures::Unity::Vector2 m_Normal;
		float m_Distance;
		float m_Fraction;
		int m_Collider;
		
		
	};
}
