#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MarkerPoint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MarkerPoint", BNM::Image("Oculus.VR.dll"));
		}
		
		int $NameHandle$;
		
		
	};
}
