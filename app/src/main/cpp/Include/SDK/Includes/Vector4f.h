#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Vector4f
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Vector4f", BNM::Image("Oculus.VR.dll"));
		}
		
		float x;
		float y;
		float z;
		float w;
		static GlobalNamespace::Vector4f* zero;
		
		
	};
}
