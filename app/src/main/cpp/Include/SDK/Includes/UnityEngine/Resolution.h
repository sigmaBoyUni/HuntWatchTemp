#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Resolution
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Resolution", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_Width;
		int m_Height;
		int m_RefreshRate;
		
		
	};
}
