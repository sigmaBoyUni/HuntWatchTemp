#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRDirectComposition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRDirectComposition", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
