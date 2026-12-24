#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Frustumf2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Frustumf2", BNM::Image("Oculus.VR.dll"));
		}
		
		float zNear;
		float zFar;
		BNM::IL2CPP::Il2CppObject* Fov;
		
		
	};
}
