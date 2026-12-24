#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRResources
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRResources", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* LoadSharedResource;
			BNM::IL2CPP::Il2CppObject* GetResourceFullPath;
			
			
		};
	}
}
