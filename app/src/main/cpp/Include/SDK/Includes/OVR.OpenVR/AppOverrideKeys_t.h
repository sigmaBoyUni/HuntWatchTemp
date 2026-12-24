#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct AppOverrideKeys_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "AppOverrideKeys_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint pchKey;
			BNM::Types::nuint pchValue;
			
			
		};
	}
}
