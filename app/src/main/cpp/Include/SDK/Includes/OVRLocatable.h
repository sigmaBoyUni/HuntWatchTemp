#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRLocatable
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLocatable", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRLocatable* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
