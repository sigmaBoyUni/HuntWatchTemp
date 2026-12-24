#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRAnchorContainer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRAnchorContainer", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRAnchorContainer* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
