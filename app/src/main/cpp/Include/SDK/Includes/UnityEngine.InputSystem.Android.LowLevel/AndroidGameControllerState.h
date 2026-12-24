#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				struct AndroidGameControllerState
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidGameControllerState", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static int MaxAxes;
					static int MaxButtons;
					static BNM::Types::uint kAxisOffset;
					static BNM::IL2CPP::Il2CppObject* kFormat;
					BNM::IL2CPP::Il2CppObject* buttons;
					BNM::IL2CPP::Il2CppObject* axis;
					
					
				};
			}
		}
	}
}
