#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::Types::uint kHandledMask;
				static BNM::Types::uint kIdMask;
				static int kBaseEventSize;
				static int InvalidEventId;
				static int kAlignment;
				BNM::IL2CPP::Il2CppObject* m_Event;
				
				
			};
		}
	}
}
