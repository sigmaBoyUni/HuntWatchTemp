#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct InputDevice
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "InputDevice", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			static void* /*GENERICTYPE*/ s_InputSubsystemCache;
			BNM::Types::ulong m_DeviceId;
			bool m_Initialized;
			
			
		};
	}
}
