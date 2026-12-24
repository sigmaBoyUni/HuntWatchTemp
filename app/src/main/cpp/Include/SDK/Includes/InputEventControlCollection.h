#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InputEventControlCollection
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InputEventControlCollection", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Device;
		BNM::IL2CPP::Il2CppObject* m_EventPtr;
		int m_Flags;
		float m_MagnitudeThreshold;
		
		
	};
}
