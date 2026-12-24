#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Plane
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Plane", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Normal;
		float m_Distance;
		
		
	};
}
