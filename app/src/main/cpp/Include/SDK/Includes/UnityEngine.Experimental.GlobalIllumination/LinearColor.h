#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			struct LinearColor
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "LinearColor", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				float m_red;
				float m_green;
				float m_blue;
				float m_intensity;
				
				
			};
		}
	}
}
