#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayerSubmit
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayerSubmit", BNM::Image("Oculus.VR.dll"));
		}
		
		int LayerId;
		int TextureStage;
		BNM::IL2CPP::Il2CppObject* ViewportRect;
		BNM::IL2CPP::Il2CppObject* Pose;
		int LayerSubmitFlags;
		
		
	};
}
