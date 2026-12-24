#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRSpace
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSpace", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong $Handle$;
		
		
	};
}
