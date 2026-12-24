#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OpenVRControllerDetails
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OpenVRControllerDetails", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* state;
		BNM::Types::ulong controllerType;
		BNM::Types::uint deviceID;
		BNM::Structures::Unity::Vector3 localPosition;
		BNM::Structures::Unity::Quaternion localOrientation;
		
		
	};
}
