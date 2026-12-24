#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Rect
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Rect", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float m_XMin;
		float m_YMin;
		float m_Width;
		float m_Height;
		
		
	};
}
