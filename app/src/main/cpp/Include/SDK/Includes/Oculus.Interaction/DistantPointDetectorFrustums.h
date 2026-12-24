#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		struct DistantPointDetectorFrustums
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DistantPointDetectorFrustums", BNM::Image("Oculus.Interaction.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _selectionFrustum;
			BNM::IL2CPP::Il2CppObject* _deselectionFrustum;
			BNM::IL2CPP::Il2CppObject* _aidFrustum;
			float _aidBlending;
			
			
		};
	}
}
