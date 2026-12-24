#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct InputFeatureUsage
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "InputFeatureUsage", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			BNM::Structures::Mono::String* m_Name;
			BNM::Types::uint m_InternalType;
			
			
		};
	}
}
