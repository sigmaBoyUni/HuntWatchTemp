#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct ActionEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "ActionEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* baseEvent;
				BNM::Types::ushort m_ControlIndex;
				BNM::Types::ushort m_BindingIndex;
				BNM::Types::ushort m_InteractionIndex;
				BNM::Types::byte m_StateIndex;
				BNM::Types::byte m_Phase;
				double m_StartTime;
				BNM::IL2CPP::Il2CppObject* m_ValueData;
				
				
			};
		}
	}
}
