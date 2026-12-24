#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRStorable
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRStorable", BNM::Image("Oculus.VR.dll"));
		}
		
		static GlobalNamespace::OVRStorable* Null;
		BNM::Types::ulong $Handle$;
		
		
	};
}
