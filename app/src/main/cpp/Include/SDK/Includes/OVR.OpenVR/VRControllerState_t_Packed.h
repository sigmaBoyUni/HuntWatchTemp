#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRControllerState_t_Packed
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRControllerState_t_Packed", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint unPacketNum;
			BNM::Types::ulong ulButtonPressed;
			BNM::Types::ulong ulButtonTouched;
			BNM::IL2CPP::Il2CppObject* rAxis0;
			BNM::IL2CPP::Il2CppObject* rAxis1;
			BNM::IL2CPP::Il2CppObject* rAxis2;
			BNM::IL2CPP::Il2CppObject* rAxis3;
			BNM::IL2CPP::Il2CppObject* rAxis4;
			
			
		};
	}
}
