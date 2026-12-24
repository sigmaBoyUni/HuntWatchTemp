#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGearVrControllerTest : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGearVrControllerTest", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
