#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RaycastHit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RaycastHit", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Point;
		BNM::Structures::Unity::Vector3 m_Normal;
		BNM::Types::uint m_FaceID;
		float m_Distance;
		BNM::Structures::Unity::Vector2 m_UV;
		int m_Collider;
		
		
	};
}
