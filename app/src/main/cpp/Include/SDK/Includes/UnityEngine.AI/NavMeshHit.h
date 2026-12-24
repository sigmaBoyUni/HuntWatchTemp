#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace AI {
		struct NavMeshHit
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.AI", "NavMeshHit", BNM::Image("UnityEngine.AIModule.dll"));
			}
			
			BNM::Structures::Unity::Vector3 m_Position;
			BNM::Structures::Unity::Vector3 m_Normal;
			float m_Distance;
			int m_Mask;
			int m_Hit;
			
			
		};
	}
}
