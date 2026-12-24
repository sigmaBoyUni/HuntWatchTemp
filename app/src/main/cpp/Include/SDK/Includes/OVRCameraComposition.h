#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCameraComposition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCameraComposition", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
