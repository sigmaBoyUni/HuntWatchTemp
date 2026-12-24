#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct Texture_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "Texture_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint handle;
			int eType;
			int eColorSpace;
			
			
		};
	}
}
