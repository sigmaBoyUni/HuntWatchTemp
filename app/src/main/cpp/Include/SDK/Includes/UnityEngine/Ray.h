#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Ray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Ray", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Origin;
		BNM::Structures::Unity::Vector3 m_Direction;
		
		
	};
}
