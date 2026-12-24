#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRActiveActionSet_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRActiveActionSet_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong ulActionSet;
			BNM::Types::ulong ulRestrictedToDevice;
			BNM::Types::ulong ulSecondaryActionSet;
			BNM::Types::uint unPadding;
			int nPriority;
			
			
		};
	}
}
