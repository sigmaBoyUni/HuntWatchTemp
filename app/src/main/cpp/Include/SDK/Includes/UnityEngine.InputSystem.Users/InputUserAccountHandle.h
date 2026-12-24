#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Users {
			struct InputUserAccountHandle
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Users", "InputUserAccountHandle", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* m_ApiName;
				BNM::Types::ulong m_Handle;
				
				
			};
		}
	}
}
