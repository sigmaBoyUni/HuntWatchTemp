#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputEventPtr
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEventPtr", BNM::Image("Unity.InputSystem.dll"));
				}
				
				void* /*POINTER*/ m_EventPtr;
				
				
			};
		}
	}
}
