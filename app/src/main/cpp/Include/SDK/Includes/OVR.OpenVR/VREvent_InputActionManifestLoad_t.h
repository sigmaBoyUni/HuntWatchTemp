#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_InputActionManifestLoad_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_InputActionManifestLoad_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong pathAppKey;
			BNM::Types::ulong pathMessage;
			BNM::Types::ulong pathMessageParam;
			BNM::Types::ulong pathManifestPath;
			
			
		};
	}
}
