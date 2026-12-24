#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct KeyboardState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "KeyboardState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSizeInBits;
				static int kSizeInBytes;
				BNM::IL2CPP::Il2CppObject* keys;
				
				
			};
		}
	}
}
