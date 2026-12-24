#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct Eyes
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "Eyes", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			BNM::Types::ulong m_DeviceId;
			BNM::Types::uint m_FeatureIndex;
			
			
		};
	}
}
