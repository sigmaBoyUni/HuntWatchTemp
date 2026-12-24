#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EraseOptions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EraseOptions", BNM::Image("Oculus.VR.dll"));
		}
		
		int Storage;
		
		
	};
}
