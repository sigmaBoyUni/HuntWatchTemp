#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRReadOnlyAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRReadOnlyAttribute", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
