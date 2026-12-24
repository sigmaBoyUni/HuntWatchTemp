#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Bounds
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Bounds", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 m_Center;
		BNM::Structures::Unity::Vector3 m_Extents;
		
		
	};
}
