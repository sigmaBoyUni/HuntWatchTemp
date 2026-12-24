#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRBounded2D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBounded2D", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRBounded2D* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
