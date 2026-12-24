#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct HapticCapabilities
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "HapticCapabilities", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			BNM::Types::uint m_NumChannels;
			bool m_SupportsImpulse;
			bool m_SupportsBuffer;
			BNM::Types::uint m_BufferFrequencyHz;
			BNM::Types::uint m_BufferMaxSize;
			BNM::Types::uint m_BufferOptimalSize;
			
			
		};
	}
}
