#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Users {
			struct InputUser
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Users", "InputUser", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::Types::uint InvalidId;
				BNM::Types::uint m_Id;
				static BNM::IL2CPP::Il2CppObject* s_GlobalState;
				
				
			};
		}
	}
}
