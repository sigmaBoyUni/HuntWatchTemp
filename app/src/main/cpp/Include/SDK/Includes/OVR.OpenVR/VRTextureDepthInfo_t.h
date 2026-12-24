#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRTextureDepthInfo_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRTextureDepthInfo_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint handle;
			BNM::IL2CPP::Il2CppObject* mProjection;
			BNM::IL2CPP::Il2CppObject* vRange;
			
			
		};
	}
}
