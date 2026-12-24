#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SaveOptions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SaveOptions", BNM::Image("Oculus.VR.dll"));
		}
		
		int Storage;
		
		
	};
}
