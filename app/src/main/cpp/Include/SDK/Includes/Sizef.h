#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Sizef
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sizef", BNM::Image("Oculus.VR.dll"));
		}
		
		float w;
		float h;
		static GlobalNamespace::Sizef* zero;
		
		
	};
}
