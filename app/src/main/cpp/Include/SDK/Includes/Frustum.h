#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Frustum
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Frustum", BNM::Image("Oculus.VR.dll"));
		}
		
		float nearZ;
		float farZ;
		BNM::Structures::Unity::Vector2 fov;
		
		
	};
}
