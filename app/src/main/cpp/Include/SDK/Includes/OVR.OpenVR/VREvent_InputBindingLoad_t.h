#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_InputBindingLoad_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_InputBindingLoad_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong ulAppContainer;
			BNM::Types::ulong pathMessage;
			BNM::Types::ulong pathUrl;
			BNM::Types::ulong pathControllerType;
			
			
		};
	}
}
