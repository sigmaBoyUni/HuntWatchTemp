#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct QueryUserIdCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "QueryUserIdCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kMaxIdLength;
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				BNM::IL2CPP::Il2CppObject* idBuffer;
				
				
			};
		}
	}
}
