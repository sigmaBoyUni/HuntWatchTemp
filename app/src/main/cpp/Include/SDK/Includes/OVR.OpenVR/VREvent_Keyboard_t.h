#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VREvent_Keyboard_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VREvent_Keyboard_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::byte cNewInput0;
			BNM::Types::byte cNewInput1;
			BNM::Types::byte cNewInput2;
			BNM::Types::byte cNewInput3;
			BNM::Types::byte cNewInput4;
			BNM::Types::byte cNewInput5;
			BNM::Types::byte cNewInput6;
			BNM::Types::byte cNewInput7;
			BNM::Types::ulong uUserValue;
			
			
		};
	}
}
