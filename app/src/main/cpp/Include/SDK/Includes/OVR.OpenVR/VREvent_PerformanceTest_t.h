#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_PerformanceTest_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_PerformanceTest_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint m_nFidelityLevel;
			
			
		};
	}
}
