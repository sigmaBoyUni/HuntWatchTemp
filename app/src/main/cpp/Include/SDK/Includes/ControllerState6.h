#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControllerState6
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControllerState6", BNM::Image("Oculus.VR.dll"));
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
		BNM::IL2CPP::Il2CppObject* LTouchpad;
		BNM::IL2CPP::Il2CppObject* RTouchpad;
		BNM::Types::byte LBatteryPercentRemaining;
		BNM::Types::byte RBatteryPercentRemaining;
		BNM::Types::byte LRecenterCount;
		BNM::Types::byte RRecenterCount;
		float LThumbRestForce;
		float RThumbRestForce;
		float LStylusForce;
		float RStylusForce;
		float LIndexTriggerCurl;
		float RIndexTriggerCurl;
		float LIndexTriggerSlide;
		float RIndexTriggerSlide;
		float LIndexTriggerForce;
		float RIndexTriggerForce;
		
		
	};
}
