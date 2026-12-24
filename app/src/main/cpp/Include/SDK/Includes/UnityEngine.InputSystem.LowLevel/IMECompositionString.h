#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct IMECompositionString
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IMECompositionString", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int size;
				BNM::IL2CPP::Il2CppObject* buffer;
				
				
			};
		}
	}
}
