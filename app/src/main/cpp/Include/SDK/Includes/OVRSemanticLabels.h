#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRSemanticLabels
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSemanticLabels", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRSemanticLabels* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
