#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Sizei
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sizei", BNM::Image("Oculus.VR.dll"));
		}
		
		int w;
		int h;
		static GlobalNamespace::Sizei* zero;
		
		
	};
}
