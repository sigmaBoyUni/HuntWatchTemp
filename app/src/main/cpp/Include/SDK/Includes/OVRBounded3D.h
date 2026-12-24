#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRBounded3D
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRBounded3D", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRBounded3D* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
