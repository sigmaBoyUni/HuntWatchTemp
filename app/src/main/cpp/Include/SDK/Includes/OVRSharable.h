#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRSharable
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSharable", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRSharable* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
