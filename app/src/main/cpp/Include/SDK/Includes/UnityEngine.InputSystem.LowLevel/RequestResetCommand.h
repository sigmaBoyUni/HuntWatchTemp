#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct RequestResetCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "RequestResetCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				
				
			};
		}
	}
}
