#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct QueryKeyboardLayoutCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "QueryKeyboardLayoutCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kMaxNameLength;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				BNM::IL2CPP::Il2CppObject* nameBuffer;
				
				
			};
		}
	}
}
