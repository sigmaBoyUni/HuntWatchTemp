#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRSpaceUser
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSpaceUser", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong _handle;
		
		
	};
}
