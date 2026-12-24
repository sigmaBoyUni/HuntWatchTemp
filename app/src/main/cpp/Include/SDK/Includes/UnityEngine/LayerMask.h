#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct LayerMask
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LayerMask", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_Mask;
		
		
	};
}
