#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Quatf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Quatf", BNM::Image("Oculus.VR.dll"));
		}
		
		float x;
		float y;
		float z;
		float w;
		static GlobalNamespace::Quatf* identity;
		
		
	};
}
