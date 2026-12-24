#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ControllerState4
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControllerState4", BNM::Image("Oculus.VR.dll"));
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
		BNM::Types::byte Reserved_27;
		BNM::Types::byte Reserved_26;
		BNM::Types::byte Reserved_25;
		BNM::Types::byte Reserved_24;
		BNM::Types::byte Reserved_23;
		BNM::Types::byte Reserved_22;
		BNM::Types::byte Reserved_21;
		BNM::Types::byte Reserved_20;
		BNM::Types::byte Reserved_19;
		BNM::Types::byte Reserved_18;
		BNM::Types::byte Reserved_17;
		BNM::Types::byte Reserved_16;
		BNM::Types::byte Reserved_15;
		BNM::Types::byte Reserved_14;
		BNM::Types::byte Reserved_13;
		BNM::Types::byte Reserved_12;
		BNM::Types::byte Reserved_11;
		BNM::Types::byte Reserved_10;
		BNM::Types::byte Reserved_09;
		BNM::Types::byte Reserved_08;
		BNM::Types::byte Reserved_07;
		BNM::Types::byte Reserved_06;
		BNM::Types::byte Reserved_05;
		BNM::Types::byte Reserved_04;
		BNM::Types::byte Reserved_03;
		BNM::Types::byte Reserved_02;
		BNM::Types::byte Reserved_01;
		BNM::Types::byte Reserved_00;
		
		
	};
}
