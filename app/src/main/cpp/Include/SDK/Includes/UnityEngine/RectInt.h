#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct RectInt
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "RectInt", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_XMin;
		int m_YMin;
		int m_Width;
		int m_Height;
		
		
	};
}
