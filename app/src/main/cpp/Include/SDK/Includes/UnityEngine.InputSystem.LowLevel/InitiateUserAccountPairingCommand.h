#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InitiateUserAccountPairingCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InitiateUserAccountPairingCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				
				
			};
		}
	}
}
