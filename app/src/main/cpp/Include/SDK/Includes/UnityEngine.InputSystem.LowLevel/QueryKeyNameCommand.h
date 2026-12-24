#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct QueryKeyNameCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "QueryKeyNameCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kMaxNameLength;
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				int scanOrKeyCode;
				BNM::IL2CPP::Il2CppObject* nameBuffer;
				
				
			};
		}
	}
}
