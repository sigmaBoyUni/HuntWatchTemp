#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RaycastHit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RaycastHit", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* graphic;
		BNM::Structures::Unity::Vector3 worldPos;
		bool fromMouse;
		
		
	};
}
