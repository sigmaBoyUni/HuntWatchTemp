#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_WebConsole_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_WebConsole_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong webConsoleHandle;
			
			
		};
	}
}
