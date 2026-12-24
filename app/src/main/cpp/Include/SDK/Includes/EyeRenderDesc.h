#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EyeRenderDesc
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EyeRenderDesc", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Unity::Vector2 resolution;
		BNM::Structures::Unity::Vector2 fov;
		BNM::IL2CPP::Il2CppObject* fullFov;
		
		
	};
}
