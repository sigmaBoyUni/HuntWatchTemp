#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct SetIMECursorPositionCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "SetIMECursorPositionCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				BNM::Structures::Unity::Vector2 m_Position;
				
				
			};
		}
	}
}
