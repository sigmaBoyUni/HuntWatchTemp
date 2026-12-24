#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRTriangleMesh
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTriangleMesh", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRTriangleMesh* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
