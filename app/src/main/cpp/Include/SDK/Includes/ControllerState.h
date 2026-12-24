#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControllerState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControllerState", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::uint ConnectedControllers;
		BNM::Types::uint Buttons;
		BNM::Types::uint Touches;
		BNM::Types::uint NearTouches;
		float LIndexTrigger;
		float RIndexTrigger;
		float LHandTrigger;
		float RHandTrigger;
		BNM::IL2CPP::Il2CppObject* LThumbstick;
		BNM::IL2CPP::Il2CppObject* RThumbstick;
		
		
	};
}
