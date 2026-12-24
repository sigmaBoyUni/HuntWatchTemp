#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Triangle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Triangle", BNM::Image("Oculus.VR.dll"));
		}
		
		int A;
		int B;
		int C;
		
		
	};
}
